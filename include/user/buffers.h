#pragma once
#include <stdbool.h>
#include "model.h"
#include "external.h"

void model_create_buffers(Model *model);
void model_delete_buffers(Model *model);
void model_draw(Model *model, vec3 pos, unsigned int instance_amount);
void model_init(Model *model, char *texture_location);

void buffers_gen(Model *model);
void buffers_init(Model *model);
void buffers_gen_and_init(Model *model);
void instanced_buffers_init(Model *model, vec3 *instance_pos, vec2 *instance_uv, int translation_size, bool setup);

void program_set_id(unsigned int program);
