#pragma once

#include <setjmp.h>
#include <stdio.h>
#include "glad/glad.h"
#include <stdbool.h>

#include "external.h"


unsigned int texture_init(GLenum format, char *name);
void texture_set_image_data(unsigned char *data, GLenum format, unsigned int width, unsigned int height, unsigned int texture_id);
