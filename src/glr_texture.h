#pragma once
#include <stdint.h>

#ifdef __linux__
	#define GLR_TEXTURES_DIR	"../Assets/Textures/"
#else
	#define GLR_TEXTURES_DIR	"..\\Assets\\Textures\\"
#endif

/*
 * Initializes a texture handle, loads the texture data from the 
 * path.
 */
uint32_t glrInitTexture
	(
	const char* texFilePath
	);

/*
 * Initializes a cubemap texture.
 */
uint32_t glrInitCubemap
	(
	const char* cubemapName
	);
