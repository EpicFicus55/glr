#include <stdio.h>
#include <string.h>
#include <stdint.h>

#include "obj_loader.h"

/*
 * Loads an .obj file from path, dynamically allocates
 * memory for the vertices (currently locked to Pos), and
 * return the size.
 */
uint32_t glr_load_obj
    (
    const char* path, 
    glrPos3Type** vertData
    )
{
/* Local variables */
FILE* f;
char line[256];
uint32_t vert_pos_cnt = 0;

/* Check for file validity */
if((path == NULL) || (strcmp(path, ".obj") == 0))
    {
    printf("Invalid file.\n");
    return 0;
    }

/* Open the .obj file */
f = fopen(path, "r");
if(!f)
    {
    printf("Unable to open %s\n", path);
    return 0;
    }

/* Initial parsing - find vertex count and type */
while(fgets(line, sizeof(line), f))
    {
    if(line[0] == 'v') /* Vertex positions */
        {
        vert_pos_cnt++;
        }
    }

rewind(f);
printf("vert_pos_cnt: %d\n", vert_pos_cnt);

/* Allocate memory for the vertex data*/
*vertData = (glrPos3Type*)malloc(vert_pos_cnt * sizeof(glrPos3Type));
uint8_t curr_vtx = 0;

/* Parse each line of the .obj file */
while(fgets(line, sizeof(line), f))
    {
    /* Handle vertex positions */
    if(line[0] == 'v')
        {
        uint8_t i = 0;
        char* v = strtok(line, " ");
        
        /* Intentionally skip the first token */
        v = strtok(NULL, " ");
        while(v != NULL)
            {
            (*vertData)[curr_vtx].pos[i++] = (float)atof(v);
            v = strtok(NULL, " ");
            } 

        printf("%f %f %f\n", (*vertData)[curr_vtx].pos[0], (*vertData)[curr_vtx].pos[1], (*vertData)[curr_vtx].pos[2]);
        
        /* Move on to the next vertex*/
        curr_vtx++;
        }
    }

return vert_pos_cnt;
}