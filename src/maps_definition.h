#include "objects/objects.h"

static const MapDefinition MAP_DEFINITION[] = {
    {
        .map_id = 1,
        .spawn_enemies_limit = 10,
        .portals = (MapPortal[]){
            {.origin_map_id = 1, .origin_pos = {.x = 19, .y = 10}, .dest_map_id = 2, .dest_pos = {.x = 1, .y = 6}},
            {.origin_map_id = 1, .origin_pos = {.x = 19, .y = 11}, .dest_map_id = 2, .dest_pos = {.x = 1, .y = 7}},
        },
        .portals_count = 2,
        .map_tiles_file = "assets/Map1.csv",
        .objects = MAP_1_OBJECTS,
        .objects_count = sizeof(MAP_1_OBJECTS) / sizeof(MAP_1_OBJECTS[0])
    },
    {
        .map_id = 2,
        .spawn_enemies_limit = 0,
        .portals = (MapPortal[]){
            {.origin_map_id = 2, .origin_pos = {.x = 0, .y = 6}, .dest_map_id = 1, .dest_pos = {.x = 18, .y = 10}},
            {.origin_map_id = 2, .origin_pos = {.x = 0, .y = 7}, .dest_map_id = 1, .dest_pos = {.x = 18, .y = 11}},
            {.origin_map_id = 2, .origin_pos = {.x = 11, .y = 14}, .dest_map_id = 3, .dest_pos = {.x = 2, .y = 1}},
            {.origin_map_id = 2, .origin_pos = {.x = 12, .y = 14}, .dest_map_id = 3, .dest_pos = {.x = 3, .y = 1}},
            {.origin_map_id = 2, .origin_pos = {.x = 6, .y = 5}, .dest_map_id = 4, .dest_pos = {.x = 7, .y = 9}},
        },
        .portals_count = 5,
        .map_tiles_file = "assets/Map2_Village.csv",
        .objects = MAP_2_OBJECTS,
        .objects_count = sizeof(MAP_2_OBJECTS) / sizeof(MAP_2_OBJECTS[0])
    },
    {
        .map_id = 3,
        .spawn_enemies_limit = 16,
        .portals = (MapPortal[]){
            {.origin_map_id = 3, .origin_pos = {.x = 2, .y = 0}, .dest_map_id = 2, .dest_pos = {.x = 11, .y = 13}},
            {.origin_map_id = 3, .origin_pos = {.x = 3, .y = 0}, .dest_map_id = 2, .dest_pos = {.x = 12, .y = 13}},
            {.origin_map_id = 3, .origin_pos = {.x = 9, .y = 14}, .dest_map_id = 5, .dest_pos = {.x = 3, .y = 1}},
            {.origin_map_id = 3, .origin_pos = {.x = 10, .y = 14}, .dest_map_id = 5, .dest_pos = {.x = 4, .y = 1}},
        },
        .portals_count = 4,
        .map_tiles_file = "assets/Map3_Floresta_Mar.csv",
        .objects = MAP_3_OBJECTS,
        .objects_count = sizeof(MAP_3_OBJECTS) / sizeof(MAP_3_OBJECTS[0])
    },
    {
        .map_id = 4,
        .spawn_enemies_limit = 0,
        .portals = (MapPortal[]){
            {.origin_map_id = 4, .origin_pos = {.x = 7, .y = 10}, .dest_map_id = 2, .dest_pos = {.x = 6, .y = 6}}, 
        },
        .portals_count = 1,
        .map_tiles_file = "assets/Map4_Village_Inn_Map3.csv",
        .objects = MAP_4_OBJECTS,
        .objects_count = sizeof(MAP_4_OBJECTS) / sizeof(MAP_4_OBJECTS[0])
    },
    {
        .map_id = 5,
        .spawn_enemies_limit = 10,
        .portals = (MapPortal[]){
            {.origin_map_id = 5, .origin_pos = {.x = 3, .y = 0}, .dest_map_id = 3, .dest_pos = {.x = 9, .y = 13}},
            {.origin_map_id = 5, .origin_pos = {.x = 4, .y = 0}, .dest_map_id = 3, .dest_pos = {.x = 10, .y = 13}},
        },
        .portals_count = 2,
        .map_tiles_file = "assets/Map-5.csv",
        .objects = {
            // Adicione os objetos do mapa 5 aqui, se houver
        },
        .objects_count = 0
    }
};

#define MAP_DEFINITION_COUNT (sizeof(MAP_DEFINITION) / sizeof(MAP_DEFINITION[0]))