typedef enum {
    ANIM_STATIC,  // Parte fixa (corpo, cabeça, olhos, etc.)
    ANIM_STEP_A,  // Move com leg_step_A
    ANIM_STEP_B   // Move com leg_step_B
} MapAnimGroup;

typedef struct {
    Color color;
    SDL_FRect rect;
    MapAnimGroup anim_group;
} VpetPart;

typedef struct {
    VPetType type;
    const VpetPart* vparts;
    int vparts_count;
} VpetPartGroup;

// geral
const Color MAP_SHADOW                  = {0, 0, 0, 90};

// ==========================================
// 1. PET_BK_MBARACAJAMON
// ==========================================
const Color BK_MBARACAJAMON_CALDA   = {90, 95, 100, 255};
const Color BK_MBARACAJAMON_PATAS   = {80, 85, 90, 255};
const Color BK_MBARACAJAMON_BARRIGA = {235, 215, 200, 255};
const Color BK_MBARACAJAMON_CORPO   = {100, 105, 110, 255};
const Color BK_MBARACAJAMON_CABECA  = {100, 105, 110, 255};
const Color BK_MBARACAJAMON_ORELHA  = {80, 85, 90, 255};

VpetPart PET_BK_MBARACAJAMON_BATTLE_MODE[] = {
    // 1. Cauda
    { .color = BK_MBARACAJAMON_CALDA,   .rect = { -10.0f,   6.0f,  7.0f, 16.0f } }, // tail_1
    { .color = BK_MBARACAJAMON_CALDA,   .rect = { -14.0f,  -2.0f,  8.0f, 12.0f } }, // tail_2
    { .color = BK_MBARACAJAMON_CALDA,   .rect = { -12.0f,  -8.0f,  7.0f,  8.0f } }, // tail_tip

    // 2. Patas Traseiras
    { .color = BK_MBARACAJAMON_PATAS,   .rect = {  -2.0f,  22.0f,  5.0f, 12.0f } }, // leg_back_l
    { .color = BK_MBARACAJAMON_PATAS,   .rect = {   6.0f,  24.0f,  5.0f, 10.0f } }, // leg_back_r

    // 3. Barriga
    { .color = BK_MBARACAJAMON_BARRIGA, .rect = {   1.0f,  16.0f, 10.0f, 10.0f } }, // belly_light

    // 4. Dorso / Corpo
    { .color = BK_MBARACAJAMON_CORPO,   .rect = {   2.0f,  10.0f, 18.0f, 15.0f } }, // body

    // 5. Patas Dianteiras
    { .color = BK_MBARACAJAMON_PATAS,   .rect = {  12.0f,  18.0f,  4.0f, 10.0f } }, // leg_front_l
    { .color = BK_MBARACAJAMON_PATAS,   .rect = {  17.0f,  15.0f,  4.0f, 10.0f } }, // leg_front_r

    // 6. Cabeça e Bochechas
    { .color = BK_MBARACAJAMON_CABECA,  .rect = {  10.0f,   2.0f, 16.0f, 13.0f } }, // head
    { .color = BK_MBARACAJAMON_CABECA,  .rect = {   8.0f,   6.0f,  4.0f,  6.0f } }, // cheek_l
    { .color = BK_MBARACAJAMON_CABECA,  .rect = {  24.0f,   6.0f,  4.0f,  6.0f } }, // cheek_r

    // 7. Orelhas
    { .color = BK_MBARACAJAMON_ORELHA,  .rect = {  10.0f,  -5.0f,  5.0f,  8.0f } }, // ear_l
    { .color = BK_MBARACAJAMON_ORELHA,  .rect = {  20.0f,  -4.0f,  5.0f,  8.0f } }  // ear_r
};
#define PET_BK_MBARACAJAMON_BATTLE_MODE_COUNT (sizeof(PET_BK_MBARACAJAMON_BATTLE_MODE) / sizeof(PET_BK_MBARACAJAMON_BATTLE_MODE[0]))

// ==========================================
// 2. PET_JAGUAPIRUMON (O único que possui chamas)
// ==========================================
const Color JAGUAPIRUMON_CHAMA_EXTERNA  = {255, 100, 0, 120};
const Color JAGUAPIRUMON_CHAMA_INTERNA  = {255, 200, 0, 160};
const Color JAGUAPIRUMON_PATAS          = {40, 20, 10, 255};
const Color JAGUAPIRUMON_PATA_DIANTEIRA = {50, 25, 12, 255};
const Color JAGUAPIRUMON_GARRAS          = {10, 10, 10, 255};
const Color JAGUAPIRUMON_CORPO           = {45, 22, 12, 255};
const Color JAGUAPIRUMON_ESPINHA         = {25, 12, 6, 255};
const Color JAGUAPIRUMON_CORRENTE        = {180, 180, 190, 255};
const Color JAGUAPIRUMON_CABECA          = {35, 18, 8, 255};
const Color JAGUAPIRUMON_ORELHA          = {20, 10, 5, 255};
const Color JAGUAPIRUMON_DENTES          = {240, 230, 180, 255};
const Color JAGUAPIRUMON_OLHO            = {255, 255, 100, 255};
const Color JAGUAPIRUMON_NUCLEO_OLHO     = {255, 50, 0, 255};
const Color JAGUAPIRUMON_FOGO_MANDIBULA  = {255, 150, 0, 200};

const Color JAGUAPIRUMON_AURA_BASE      = {255, 120, 0, 130};

VpetPart PET_JAGUAPIRUMON_BATTLE_MODE[] = {
    // 1. Auras de Chama
    { .color = JAGUAPIRUMON_CHAMA_EXTERNA, .rect = {  -8.0f,  -6.0f, 48.0f, 42.0f } }, // flame_outer
    { .color = JAGUAPIRUMON_CHAMA_INTERNA, .rect = {  -4.0f,  -2.0f, 40.0f, 34.0f } }, // flame_inner

    // 2. Patas e Garras
    { .color = JAGUAPIRUMON_PATAS,          .rect = {  22.0f,  22.0f,  6.0f, 12.0f } }, // leg_back_l
    { .color = JAGUAPIRUMON_PATAS,          .rect = {  16.0f,  24.0f,  6.0f, 12.0f } }, // leg_back_r
    { .color = JAGUAPIRUMON_PATAS,          .rect = {   4.0f,  22.0f,  7.0f, 14.0f } }, // leg_front_l
    { .color = JAGUAPIRUMON_PATA_DIANTEIRA, .rect = {  -2.0f,  24.0f,  8.0f, 14.0f } }, // leg_front_r
    { .color = JAGUAPIRUMON_GARRAS,         .rect = {  -3.0f,  36.0f,  9.0f,  3.0f } }, // claws

    // 3. Corpo e Espinha
    { .color = JAGUAPIRUMON_CORPO,          .rect = {   2.0f,   8.0f, 26.0f, 18.0f } }, // body
    { .color = JAGUAPIRUMON_ESPINHA,        .rect = {   6.0f,   6.0f, 20.0f,  6.0f } }, // spine

    // 4. Corrente
    { .color = JAGUAPIRUMON_CORRENTE,       .rect = {  12.0f,   4.0f,  6.0f,  5.0f } }, // chain_link1
    { .color = JAGUAPIRUMON_CORRENTE,       .rect = {  16.0f,   1.0f,  5.0f,  5.0f } }, // chain_link2

    // 5. Cabeça, Focinho e Orelhas
    { .color = JAGUAPIRUMON_CABECA,         .rect = {  -4.0f,   6.0f, 16.0f, 14.0f } }, // head
    { .color = JAGUAPIRUMON_CABECA,         .rect = { -10.0f,  12.0f, 12.0f, 10.0f } }, // snout
    { .color = JAGUAPIRUMON_ORELHA,         .rect = {   4.0f,  -2.0f,  4.0f, 10.0f } }, // ear1
    { .color = JAGUAPIRUMON_ORELHA,         .rect = {   9.0f,   1.0f,  4.0f,  8.0f } }, // ear2

    // 6. Dentes, Olhos e Fogo
    { .color = JAGUAPIRUMON_DENTES,         .rect = { -10.0f,  20.0f, 10.0f,  3.0f } }, // teeth
    { .color = JAGUAPIRUMON_OLHO,           .rect = {  -1.0f,  10.0f,  4.0f,  3.0f } }, // eye
    { .color = JAGUAPIRUMON_NUCLEO_OLHO,    .rect = {  -1.0f,  11.0f,  2.0f,  2.0f } }, // eye_core
    { .color = JAGUAPIRUMON_FOGO_MANDIBULA, .rect = { -12.0f,  18.0f,  6.0f,  6.0f } }  // jaw_fire
};
#define PET_JAGUAPIRUMON_BATTLE_MODE_COUNT (sizeof(PET_JAGUAPIRUMON_BATTLE_MODE) / sizeof(PET_JAGUAPIRUMON_BATTLE_MODE[0]))

// ==========================================
// 3. PET_RUGUASUMON (Sem chamas)
// ==========================================
const Color RUGUASUMON_CAUDA   = {20, 80, 65, 255};
const Color RUGUASUMON_PATAS   = {230, 190, 40, 255};
const Color RUGUASUMON_CORPO   = {20, 80, 65, 255};
const Color RUGUASUMON_ASA     = {180, 65, 25, 255};
const Color RUGUASUMON_CABECA = {240, 180, 30, 255};
const Color RUGUASUMON_CRISTA  = {220, 35, 35, 255};
const Color RUGUASUMON_BARBELA = {220, 35, 35, 255};
const Color RUGUASUMON_BICO    = {245, 190, 20, 255};
const Color RUGUASUMON_OLHO    = {10, 10, 10, 255};

VpetPart PET_RUGUASUMON_BATTLE_MODE[] = {
    // 1. Cauda
    { .color = RUGUASUMON_CAUDA,   .rect = {  18.0f,  -2.0f, 12.0f, 20.0f } }, // tail_main
    { .color = RUGUASUMON_CAUDA,   .rect = {  14.0f,  -8.0f, 14.0f, 10.0f } }, // tail_top

    // 2. Patas
    { .color = RUGUASUMON_PATAS,   .rect = {   6.0f,  28.0f,  3.0f,  8.0f } }, // leg_l
    { .color = RUGUASUMON_PATAS,   .rect = {  14.0f,  28.0f,  3.0f,  8.0f } }, // leg_r

    // 3. Corpo
    { .color = RUGUASUMON_CORPO,   .rect = {   2.0f,  18.0f, 14.0f, 12.0f } }, // breast

    // 4. Asa
    { .color = RUGUASUMON_ASA,     .rect = {   8.0f,  14.0f, 14.0f, 12.0f } }, // wing

    // 5. Pescoço e Cabeça
    { .color = RUGUASUMON_CABECA, .rect = {   2.0f,   6.0f, 10.0f, 14.0f } }, // neck
    { .color = RUGUASUMON_CABECA, .rect = {  -1.0f,   2.0f, 11.0f,  8.0f } }, // head

    // 6. Crista
    { .color = RUGUASUMON_CRISTA,  .rect = {   1.0f,  -4.0f,  4.0f,  7.0f } }, // comb_1
    { .color = RUGUASUMON_CRISTA,  .rect = {   5.0f,  -5.0f,  4.0f,  8.0f } }, // comb_2

    // 7. Barbela
    { .color = RUGUASUMON_BARBELA, .rect = {  -2.0f,  10.0f,  4.0f,  6.0f } }, // wattle

    // 8. Bico
    { .color = RUGUASUMON_BICO,    .rect = {  -6.0f,   4.0f,  6.0f,  4.0f } }, // beak

    // 9. Olho
    { .color = RUGUASUMON_OLHO,    .rect = {   2.0f,   4.0f,  2.0f,  2.0f } }  // eye
};
#define PET_RUGUASUMON_BATTLE_MODE_COUNT (sizeof(PET_RUGUASUMON_BATTLE_MODE) / sizeof(PET_RUGUASUMON_BATTLE_MODE[0]))

// ============================================================================
// 1. DADOS DE CORES E GEOMETRIA DO MAPA (JAGUAPIRUMON)
// ============================================================================

const VpetPart JAGUAPIRUMON_MAP_PARTS[] = {
    // 1. Sombra e Aura na Base
    { .color = MAP_SHADOW,             .rect = {  4.0f, 26.0f, 24.0f,  5.0f }, .anim_group = ANIM_STATIC }, // shadow
    { .color = JAGUAPIRUMON_AURA_BASE, .rect = {  2.0f, 22.0f, 28.0f,  6.0f }, .anim_group = ANIM_STATIC }, // flame_aura

    // 2. Pernas Animadas
    { .color = JAGUAPIRUMON_PATAS,     .rect = { 20.0f, 18.0f,  4.0f,  9.0f }, .anim_group = ANIM_STEP_B }, // leg_back_left
    { .color = JAGUAPIRUMON_PATAS,     .rect = { 16.0f, 18.0f,  4.0f,  9.0f }, .anim_group = ANIM_STEP_A }, // leg_back_right
    { .color = JAGUAPIRUMON_PATAS,     .rect = { 10.0f, 18.0f,  4.0f,  9.0f }, .anim_group = ANIM_STEP_A }, // leg_front_left
    { .color = JAGUAPIRUMON_PATAS,     .rect = {  6.0f, 18.0f,  4.0f,  9.0f }, .anim_group = ANIM_STEP_B }, // leg_front_right

    // 3. Garras/Patinhas em fogo
    { .color = JAGUAPIRUMON_GARRAS,    .rect = { 20.0f, 25.0f,  4.0f,  2.0f }, .anim_group = ANIM_STEP_B }, // paw1 (acompanha leg_back_left)
    { .color = JAGUAPIRUMON_GARRAS,    .rect = { 16.0f, 25.0f,  4.0f,  2.0f }, .anim_group = ANIM_STEP_A }, // paw2 (acompanha leg_back_right)
    { .color = JAGUAPIRUMON_GARRAS,    .rect = { 10.0f, 25.0f,  4.0f,  2.0f }, .anim_group = ANIM_STEP_A }, // paw3 (acompanha leg_front_left)
    { .color = JAGUAPIRUMON_GARRAS,    .rect = {  6.0f, 25.0f,  4.0f,  2.0f }, .anim_group = ANIM_STEP_B }, // paw4 (acompanha leg_front_right)

    // 4. Corpo, Cabeça e Detalhes
    { .color = JAGUAPIRUMON_CORPO,     .rect = {  4.0f, 10.0f, 22.0f, 10.0f }, .anim_group = ANIM_STATIC }, // body
    { .color = JAGUAPIRUMON_CABECA,    .rect = {  2.0f,  6.0f, 12.0f, 10.0f }, .anim_group = ANIM_STATIC }, // head
    { .color = JAGUAPIRUMON_ORELHA,    .rect = {  9.0f,  2.0f,  4.0f,  5.0f }, .anim_group = ANIM_STATIC }, // ears
    { .color = JAGUAPIRUMON_OLHO,      .rect = {  4.0f,  8.0f,  3.0f,  3.0f }, .anim_group = ANIM_STATIC }  // eye
};

#define JAGUAPIRUMON_MAP_PARTS_COUNT (sizeof(JAGUAPIRUMON_MAP_PARTS) / sizeof(JAGUAPIRUMON_MAP_PARTS[0]))

// ============================================================================
// 2. DADOS DE CORES E GEOMETRIA DO MAPA (RUGUASUMON)
// ============================================================================

const VpetPart RUGUASUMON_MAP_PARTS[] = {
    // 1. Sombra na Base
    { .color = MAP_SHADOW,  .rect = {  6.0f, 27.0f, 20.0f,  4.0f }, .anim_group = ANIM_STATIC }, // shadow

    // 2. Pernas
    { .color = RUGUASUMON_PATAS,       .rect = { 10.0f, 20.0f,  3.0f,  8.0f }, .anim_group = ANIM_STEP_A }, // leg_l
    { .color = RUGUASUMON_PATAS,       .rect = { 18.0f, 20.0f,  3.0f,  8.0f }, .anim_group = ANIM_STEP_B }, // leg_r

    // 3. Corpo e Asas
    { .color = RUGUASUMON_CAUDA,       .rect = { 22.0f,  8.0f,  7.0f, 12.0f }, .anim_group = ANIM_STATIC }, // tail
    { .color = RUGUASUMON_CORPO,       .rect = {  8.0f, 11.0f, 15.0f, 12.0f }, .anim_group = ANIM_STATIC }, // body
    { .color = RUGUASUMON_ASA,         .rect = { 14.0f, 12.0f,  8.0f,  8.0f }, .anim_group = ANIM_STATIC }, // wing

    // 4. Cabeça e Detalhes
    { .color = RUGUASUMON_CABECA,      .rect = {  6.0f,  5.0f, 10.0f, 10.0f }, .anim_group = ANIM_STATIC }, // head
    { .color = RUGUASUMON_CRISTA,      .rect = {  8.0f,  1.0f,  6.0f,  5.0f }, .anim_group = ANIM_STATIC }, // comb
    { .color = RUGUASUMON_BARBELA,     .rect = {  4.0f, 13.0f,  4.0f,  4.0f }, .anim_group = ANIM_STATIC }, // wattle
    { .color = RUGUASUMON_BICO,        .rect = {  2.0f,  9.0f,  5.0f,  4.0f }, .anim_group = ANIM_STATIC }, // beak
    { .color = RUGUASUMON_OLHO,        .rect = {  8.0f,  7.0f,  2.0f,  2.0f }, .anim_group = ANIM_STATIC }  // eye
};

#define RUGUASUMON_MAP_PARTS_COUNT (sizeof(RUGUASUMON_MAP_PARTS) / sizeof(RUGUASUMON_MAP_PARTS[0]))

// ==========================================
// 4. PET_JAGUARETEMON (Onça Cibernética)
// ==========================================
const Color JAGUARETEMON_PELO          = {235, 130, 20, 255};  // Laranja queimado / Onça
const Color JAGUARETEMON_MANCHAS       = {40, 20, 10, 255};   // Manchas/Rosetas pretas
const Color JAGUARETEMON_BARRIGA       = {240, 225, 190, 255}; // Bege claro
const Color JAGUARETEMON_PATAS         = {210, 110, 15, 255};  // Patas orgânicas
const Color JAGUARETEMON_CYBER_BASE    = {110, 125, 140, 255}; // Metal prateado/azulado
const Color JAGUARETEMON_CYBER_DARK    = {70, 80, 95, 255};    // Sombras do metal
const Color JAGUARETEMON_CYBER_CORE    = {235, 30, 30, 255};   // Núcleo vermelho brilhante
const Color JAGUARETEMON_CYBER_GARRAS  = {190, 205, 220, 255}; // Garras metálicas
const Color JAGUARETEMON_CABECA        = {235, 130, 20, 255};
const Color JAGUARETEMON_OLHO          = {255, 215, 0, 255};   // Olho amarelo incandescente

// Modo Batalha (Inimigo)
VpetPart PET_JAGUARETEMON_BATTLE_MODE[] = {
    // 1. Cauda (Lá no fundo, projetada para a direita/trás)
    { .color = JAGUARETEMON_PELO,          .rect = {  18.0f,  -2.0f,  8.0f, 16.0f }, .anim_group = ANIM_STATIC }, // tail_main
    { .color = JAGUARETEMON_MANCHAS,       .rect = {  22.0f,  -8.0f,  6.0f,  8.0f }, .anim_group = ANIM_STATIC }, // tail_tip
    { .color = JAGUARETEMON_MANCHAS,       .rect = {  19.0f,   2.0f,  4.0f,  4.0f }, .anim_group = ANIM_STATIC }, // tail_spot

    // 2. Patas Traseiras (Fundo / Direita)
    { .color = JAGUARETEMON_PATAS,         .rect = {  14.0f,  20.0f,  6.0f, 12.0f }, .anim_group = ANIM_STATIC }, // leg_back_r (fundo)
    { .color = JAGUARETEMON_PATAS,         .rect = {   8.0f,  22.0f,  6.0f, 12.0f }, .anim_group = ANIM_STATIC }, // leg_back_l (frente)

    // 3. Dorso / Corpo Principal (Inclinado para a esquerda em 135°)
    { .color = JAGUARETEMON_PELO,          .rect = {   0.0f,   8.0f, 22.0f, 15.0f }, .anim_group = ANIM_STATIC }, // body
    { .color = JAGUARETEMON_BARRIGA,       .rect = {  -2.0f,  15.0f, 14.0f,  8.0f }, .anim_group = ANIM_STATIC }, // belly_light (visível no peito à esquerda)
    { .color = JAGUARETEMON_MANCHAS,       .rect = {   4.0f,  10.0f,  4.0f,  4.0f }, .anim_group = ANIM_STATIC }, // spot_1
    { .color = JAGUARETEMON_MANCHAS,       .rect = {  10.0f,  12.0f,  5.0f,  4.0f }, .anim_group = ANIM_STATIC }, // spot_2

    // 4. Pata Dianteira Direita (Orgânica - Fundo)
    { .color = JAGUARETEMON_PATAS,         .rect = {   4.0f,  18.0f,  5.0f, 12.0f }, .anim_group = ANIM_STATIC }, // leg_front_r

    // 5. Cabeça e Focinho Felino (Avançados para a esquerda/frente em 135°)
    { .color = JAGUARETEMON_CABECA,        .rect = {  -8.0f,   2.0f, 16.0f, 13.0f }, .anim_group = ANIM_STATIC }, // head
    { .color = JAGUARETEMON_BARRIGA,       .rect = { -14.0f,   8.0f, 10.0f,  6.0f }, .anim_group = ANIM_STATIC }, // snout_light (focinho projetado para a esquerda)
    { .color = JAGUARETEMON_MANCHAS,       .rect = { -15.0f,   8.0f,  3.0f,  3.0f }, .anim_group = ANIM_STATIC }, // nose
    { .color = JAGUARETEMON_OLHO,          .rect = {  -8.0f,   5.0f,  4.0f,  3.0f }, .anim_group = ANIM_STATIC }, // eye (olhando para a esquerda)
    { .color = JAGUARETEMON_MANCHAS,       .rect = {  -2.0f,  -4.0f,  4.0f,  7.0f }, .anim_group = ANIM_STATIC }, // ear

    // 6. Braço Cibernético Massivo (No Primeiro Plano absoluto — Sobrepõe o peito)
    { .color = JAGUARETEMON_CYBER_BASE,    .rect = {  -4.0f,   6.0f, 11.0f, 11.0f }, .anim_group = ANIM_STATIC }, // shoulder_cyber (ombro robótico sobre a junta esquerda)
    { .color = JAGUARETEMON_CYBER_CORE,    .rect = {  -1.0f,   9.0f,  4.0f,  4.0f }, .anim_group = ANIM_STATIC }, // core_red
    { .color = JAGUARETEMON_CYBER_DARK,    .rect = {  -6.0f,  16.0f,  8.0f, 11.0f }, .anim_group = ANIM_STATIC }, // arm_cyber (estendido para a frente)
    { .color = JAGUARETEMON_CYBER_GARRAS,  .rect = { -10.0f,  25.0f, 10.0f,  4.0f }, .anim_group = ANIM_STATIC }  // claws_cyber (garras apontadas para o jogador/inimigo)
};
#define PET_JAGUARETEMON_BATTLE_MODE_COUNT (sizeof(PET_JAGUARETEMON_BATTLE_MODE) / sizeof(PET_JAGUARETEMON_BATTLE_MODE[0]))

// ============================================================================
// DADOS DE CORES E GEOMETRIA DO MAPA (JAGUARETEMON)
// ============================================================================
const VpetPart JAGUARETEMON_MAP_PARTS[] = {
    // 1. Sombra na Base
    { .color = MAP_SHADOW,                 .rect = {  4.0f, 26.0f, 26.0f,  5.0f }, .anim_group = ANIM_STATIC }, // shadow

    // 2. Pernas Traseiras Animadas
    { .color = JAGUARETEMON_PATAS,         .rect = { 20.0f, 18.0f,  4.0f,  9.0f }, .anim_group = ANIM_STEP_B }, // leg_back_l
    { .color = JAGUARETEMON_PATAS,         .rect = { 16.0f, 18.0f,  4.0f,  9.0f }, .anim_group = ANIM_STEP_A }, // leg_back_r

    // 3. Pata Dianteira Direita Animada (Orgânica)
    { .color = JAGUARETEMON_PATAS,         .rect = { 10.0f, 18.0f,  4.0f,  9.0f }, .anim_group = ANIM_STEP_A }, // leg_front_r

    // 4. Pata Dianteira Esquerda Animada (Cibernética)
    { .color = JAGUARETEMON_CYBER_DARK,    .rect = {  5.0f, 17.0f,  5.0f,  9.0f }, .anim_group = ANIM_STEP_B }, // leg_front_l_cyber
    { .color = JAGUARETEMON_CYBER_GARRAS,  .rect = {  4.0f, 25.0f,  6.0f,  3.0f }, .anim_group = ANIM_STEP_B }, // claws_map

    // 5. Corpo, Ombro Metálico e Cabeça
    { .color = JAGUARETEMON_PELO,          .rect = {  4.0f, 10.0f, 22.0f, 10.0f }, .anim_group = ANIM_STATIC }, // body
    { .color = JAGUARETEMON_MANCHAS,       .rect = { 12.0f, 12.0f,  4.0f,  4.0f }, .anim_group = ANIM_STATIC }, // body_spot
    { .color = JAGUARETEMON_CYBER_BASE,    .rect = {  6.0f,  9.0f,  7.0f,  7.0f }, .anim_group = ANIM_STATIC }, // shoulder_map
    { .color = JAGUARETEMON_CYBER_CORE,    .rect = {  8.0f, 11.0f,  3.0f,  3.0f }, .anim_group = ANIM_STATIC }, // core_map
    { .color = JAGUARETEMON_CABECA,        .rect = {  2.0f,  6.0f, 12.0f, 10.0f }, .anim_group = ANIM_STATIC }, // head
    { .color = JAGUARETEMON_MANCHAS,       .rect = {  8.0f,  2.0f,  4.0f,  5.0f }, .anim_group = ANIM_STATIC }, // ears
    { .color = JAGUARETEMON_OLHO,          .rect = {  4.0f,  8.0f,  3.0f,  3.0f }, .anim_group = ANIM_STATIC }  // eye
};
#define JAGUARETEMON_MAP_PARTS_COUNT (sizeof(JAGUARETEMON_MAP_PARTS) / sizeof(JAGUARETEMON_MAP_PARTS[0]))

// ============================================================================
// DEFINIÇÃO DO INIMIGO
// ============================================================================
static const VPet ENEMY_JAGUARETEMON = {
    .name = "Jaguaretemon", // Onça cibernética
    .defense = 4,
    .strength = 5,
    .hp = 35,
    .hp_max = 35,
    .type = PET_JAGUARETEMON,
    .level = 3,
    .vpetcoin_reward = 10,
    .texture_file = "",
    .scale = 3.0f,
    .texture = NULL
};

static const VPet ENEMY_JAGUAPIRUMON = {
    .name = "Jaguapirumon", //cachoro feio
    .defense = 2,
    .strength = 3,
    .hp = 20,
    .hp_max = 20,
    .type = PET_JAGUAPIRUMON,
    .level = 2,
    .vpetcoin_reward = 7,
    .texture_col = 1,
    .texture_row = 3,
    .texture_file = "assets/jaguapiru_sprite.png",
    .scale = 3.0f,
    .texture = NULL
};

static const VPet ENEMY_RYGUASUMON = {
    .name = "Ruguasumon", //galinha domestica
    .defense = 1,
    .strength = 1,
    .hp = 10,
    .hp_max = 10,
    .type = PET_RUGUASUMON,
    .level = 1,
    .vpetcoin_reward = 5,
    .texture_col = 0,
    .texture_row = 3,
    .texture_file = "assets/ruguasumon_sprite.png",
    .scale = 1.0f,
    .texture = NULL
};


//TODO: criar vpets (*mon) inspirados nos nomes abaixo:
/*
Aguará: Lobo / Lobo-guará.
Ka'i: Macaco.
Tapiti: Coelho ou lebre.
Angujá: Rato.Pira: Peixe.
Jagua: Cachorro.Maracadá (ou mbarakaja): Gato.Kavaju: Cavalo.Vaca: Vaca.Curé: Porco / Suíno.Ryguasu: Galinha.Ovechá: Ovelha.Cavará: Cabra / Bode.
*/

static const VpetPartGroup ENEMY_PART_LIST[] = {
    { PET_JAGUAPIRUMON, JAGUAPIRUMON_MAP_PARTS, JAGUAPIRUMON_MAP_PARTS_COUNT },
    { PET_RUGUASUMON, RUGUASUMON_MAP_PARTS, RUGUASUMON_MAP_PARTS_COUNT },
    { PET_JAGUARETEMON, JAGUARETEMON_MAP_PARTS, JAGUARETEMON_MAP_PARTS_COUNT }
};
#define ENEMY_PART_LIST_COUNT sizeof(ENEMY_PART_LIST) / sizeof(ENEMY_PART_LIST[0])

static const VpetPartGroup PET_PART_LIST_BATTLE_MODE[] = {
    { PET_BK_MBARACAJAMON, PET_BK_MBARACAJAMON_BATTLE_MODE, PET_BK_MBARACAJAMON_BATTLE_MODE_COUNT },
    { PET_JAGUAPIRUMON, PET_JAGUAPIRUMON_BATTLE_MODE, PET_JAGUAPIRUMON_BATTLE_MODE_COUNT },
    { PET_RUGUASUMON, PET_RUGUASUMON_BATTLE_MODE, PET_RUGUASUMON_BATTLE_MODE_COUNT },
    { PET_JAGUARETEMON, PET_JAGUARETEMON_BATTLE_MODE, PET_JAGUARETEMON_BATTLE_MODE_COUNT }
};
#define PET_PART_LIST_BATTLE_MODE_COUNT sizeof(PET_PART_LIST_BATTLE_MODE) / sizeof(PET_PART_LIST_BATTLE_MODE[0])


static const VPet ENEMY_LIST[] = {
    ENEMY_JAGUAPIRUMON,
    ENEMY_RYGUASUMON,
    ENEMY_JAGUARETEMON
};
#define ENEMY_LIST_COUNT sizeof(ENEMY_LIST) / sizeof(ENEMY_LIST[0])