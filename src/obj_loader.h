#include <stdint.h>

#include "glr_types.h"

#define GLR_POSITION_BIT 1

/*
 * Loads an .obj file from path, dynamically allocates
 * memory for the vertices (currently locked to Pos), and
 * return the size.
 */
uint32_t glr_load_obj
    (
    const char* path, 
    glrPos3Type** vertData
    ); 