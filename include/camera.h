#pragma once
#include "glad/glad.h"
#include "cglm/cglm.h"
#define RGFW_IMPORT
#include "RGFW.h"
#include "uniform.h"


typedef struct {
	vec3 pos;
	vec3 front;
	vec3 up;

	float pitch;
	float yaw;

	Uniform projection_uniform;
	Uniform view_uniform;
} Camera;

#include "matrix.h"


void camera_rotate(Camera *cam, float yaw, float pitch);
void camera_init(Camera *cam, vec3 pos, float pitch, float yaw);
void cursor_position_callback(RGFW_window *window, Camera *cam, float sensitivity);

void camera_setup_2D(Camera *cam, unsigned int scr_width, unsigned int scr_height);
void camera_setup_3D(Camera *cam, unsigned int scr_width, unsigned int scr_height);
