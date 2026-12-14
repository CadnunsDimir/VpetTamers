# Define o compilador explicitamente como GCC
CC = gcc

# Nome do executavel final
TARGET = build/VPetTamers

# Arquivos fonte
SRCS = src/main.c
HDRS = src/game.h src/functions.h src/maps.h src/battle_mode.h src/menus/alert.h
LDFLAGS = -lSDL3 -lSDL3_image

# Detecta se o SO eh Windows ou Linux
ifeq ($(OS),Windows_NT)
    # --- Configurações para Windows ---
    # Ajuste o caminho da pasta SDL3 se necessario (ex: C:/SDL3 ou C:/mingw64)
    SDL_DIR = C:/mingw64
    INCLUDES = -I"$(SDL_DIR)/include"
    LIBS = -L"$(SDL_DIR)/lib" $(LDFLAGS)
    EXE = $(TARGET).exe
    RM = del /Q 2>NUL || clean
else
    # --- Configurações para Linux ---
    SDL_PREFIX = .deps/install
    DEPS_STAMP = .deps/linux-dependencies-installed
    INCLUDES = -I"$(SDL_PREFIX)/include"
    LIBS = -L"$(SDL_PREFIX)/lib" -Wl,-rpath,'$$ORIGIN/../.deps/install/lib' -lSDL3_image -lSDL3 -lm
    EXE = $(TARGET)
    RM = rm -f
endif

# Flags de otimização e avisos do compilador
CFLAGS = -Wall -Wextra -g -O0 -O2 $(INCLUDES)

# Regra padrao (executada ao rodar apenas 'make')
all: $(EXE)

# Baixa e compila SDL3 e SDL3_image localmente no Linux.
ifneq ($(OS),Windows_NT)
$(DEPS_STAMP): scripts/setup-linux.sh
	bash scripts/setup-linux.sh
endif

# Compilacao do executavel
$(EXE): $(SRCS) $(HDRS) $(if $(filter Windows_NT,$(OS)),,$(DEPS_STAMP))
	mkdir -p $(dir $(EXE))
	$(CC) $(CFLAGS) $(SRCS) -o $(EXE) $(LIBS)

# Limpeza dos binarios gerados
clean:
	$(RM) $(EXE)

.PHONY: all clean