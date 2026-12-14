#!/usr/bin/env bash
set -eu

ROOT_DIR="$(cd "$(dirname "${BASH_SOURCE[0]}")/.." && pwd)"
DEPS_DIR="$ROOT_DIR/.deps"
SOURCE_DIR="$DEPS_DIR/src"
BUILD_DIR="$DEPS_DIR/build"
INSTALL_DIR="$DEPS_DIR/install"
SDL_VERSION="3.2.10"
SDL_IMAGE_VERSION="3.2.4"
STAMP="$DEPS_DIR/linux-dependencies-installed"
VERSION_MARKER="SDL3=$SDL_VERSION SDL3_image=$SDL_IMAGE_VERSION"

if [[ -f "$STAMP" ]] && [[ "$(cat "$STAMP")" == "$VERSION_MARKER" ]]; then
    touch "$STAMP"
    echo "SDL3 e SDL3_image ja estao instaladas em $INSTALL_DIR"
    exit 0
fi

if ! command -v cmake >/dev/null 2>&1 || ! command -v make >/dev/null 2>&1 || ! command -v gcc >/dev/null 2>&1; then
    echo "Erro: instale cmake, make e gcc antes de compilar." >&2
    exit 1
fi

download_source() {
    local repository="$1"
    local tag="$2"
    local archive="$3"
    local extracted_dir="$4"

    if [[ -d "$extracted_dir" ]]; then
        return
    fi

    mkdir -p "$SOURCE_DIR"
    if [[ ! -f "$archive" ]]; then
        local url="https://github.com/libsdl-org/$repository/archive/refs/tags/$tag.tar.gz"
        echo "Baixando $repository $tag..."
        if command -v curl >/dev/null 2>&1; then
            curl -fL "$url" -o "$archive"
        elif command -v wget >/dev/null 2>&1; then
            wget -O "$archive" "$url"
        else
            echo "Erro: instale curl ou wget para baixar as dependencias." >&2
            exit 1
        fi
    fi

    tar -xzf "$archive" -C "$SOURCE_DIR"
}

SDL_SOURCE="$SOURCE_DIR/SDL-release-$SDL_VERSION"
SDL_IMAGE_SOURCE="$SOURCE_DIR/SDL_image-release-$SDL_IMAGE_VERSION"
download_source "SDL" "release-$SDL_VERSION" "$SOURCE_DIR/SDL-$SDL_VERSION.tar.gz" "$SDL_SOURCE"
download_source "SDL_image" "release-$SDL_IMAGE_VERSION" "$SOURCE_DIR/SDL_image-$SDL_IMAGE_VERSION.tar.gz" "$SDL_IMAGE_SOURCE"

JOBS="${JOBS:-$(getconf _NPROCESSORS_ONLN 2>/dev/null || echo 2)}"

echo "Compilando SDL3..."
cmake -S "$SDL_SOURCE" -B "$BUILD_DIR/SDL" \
    -DCMAKE_BUILD_TYPE=Release \
    -DCMAKE_INSTALL_PREFIX="$INSTALL_DIR" \
    -DSDL_SHARED=ON \
    -DSDL_STATIC=OFF \
    -DSDL_TESTS=OFF \
    -DSDL_EXAMPLES=OFF
cmake --build "$BUILD_DIR/SDL" --parallel "$JOBS"
cmake --install "$BUILD_DIR/SDL"

echo "Compilando SDL3_image..."
cmake -S "$SDL_IMAGE_SOURCE" -B "$BUILD_DIR/SDL_image" \
    -DCMAKE_BUILD_TYPE=Release \
    -DCMAKE_INSTALL_PREFIX="$INSTALL_DIR" \
    -DCMAKE_PREFIX_PATH="$INSTALL_DIR" \
    -DSDLIMAGE_INSTALL=ON \
    -DSDLIMAGE_SAMPLES=OFF \
    -DSDLIMAGE_TESTS=OFF \
    -DSDLIMAGE_VENDORED=ON \
    -DSDLIMAGE_BACKEND_STB=ON \
    -DSDLIMAGE_AVIF=OFF \
    -DSDLIMAGE_JXL=OFF \
    -DSDLIMAGE_TIF=OFF \
    -DSDLIMAGE_WEBP=OFF \
    -DSDLIMAGE_SVG=OFF
cmake --build "$BUILD_DIR/SDL_image" --parallel "$JOBS"
cmake --install "$BUILD_DIR/SDL_image"

printf '%s' "$VERSION_MARKER" > "$STAMP"
echo "Dependencias instaladas localmente em $INSTALL_DIR"
