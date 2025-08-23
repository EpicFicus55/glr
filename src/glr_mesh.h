#pragma once
#include "glr_types.h"
#include "glr_utils.h"

#ifdef __linux__
	#define GLR_MODELS_DIR		"../Assets/Models/"
#else
	#define GLR_MODELS_DIR		"..\\Assets\\Models\\"
#endif
/*
 * Loads a mesh for rendering
 */
void glrLoadMesh
	(
	glrMeshType* mesh
	);

