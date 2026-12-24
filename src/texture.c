#define STB_IMAGE_IMPLEMENTATION
#include "stb_image.h"

#include "texture.h"

unsigned int texture_init(GLenum format, char *name) {

	int width;
	int height;
	int nrChannels;
	stbi_set_flip_vertically_on_load(true);
	unsigned char *data = stbi_load(name, &width, &height, &nrChannels, 0);

	if (!data) {
		fprintf(stderr, "Error: Couldn't load file: %s\n", name);
		longjmp(error, 1);
	}

	unsigned int texture = texture_generate(data, format, width, height);
	stbi_image_free(data);
	
	return texture;
}

unsigned int texture_generate(unsigned char *data, GLenum format, unsigned int width, unsigned int height) {
	unsigned int texture_id;
	glGenTextures(1, &texture_id);
	glBindTexture(GL_TEXTURE_2D, texture_id);

	glTexImage2D(GL_TEXTURE_2D, 0, format, width, height, 0, format, GL_UNSIGNED_BYTE, data);
	glGenerateMipmap(GL_TEXTURE_2D);

	glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_S, GL_REPEAT);	
	glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_T, GL_REPEAT);
	glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, GL_NEAREST_MIPMAP_NEAREST);
	glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, GL_NEAREST);
	glBindTexture(GL_TEXTURE_2D, 0);

	return texture_id;
}
