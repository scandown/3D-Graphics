#pragma once

#include <setjmp.h>
#include <stdio.h>
#include "glad/glad.h"
#include <stdbool.h>

#include "engine.h"


unsigned int texture_init(GLenum format, char *name);
