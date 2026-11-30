/*
** TimeCapsule: A videogame engine.
** Copyright (C) 2026 Rivest Osz
** 
** This file is part of "TimeCapsule".
** 
** "TimeCapsule" is free software: you can redistribute it and/or modify it under the terms of
** the GNU General Public License as published by the Free Software Foundation, either
** version 3 of the License, or (at your option) any later version.
** 
** "TimeCapsule" is distributed in the hope that it will be useful, but WITHOUT ANY
** WARRANTY; without even the implied warranty of MERCHANTABILITY or FITNESS FOR
** A PARTICULAR PURPOSE. See the GNU General Public License for more details.
** 
** You should have received a copy of the GNU General Public License along with
** "TimeCapsule". If not, see <https://www.gnu.org/licenses/>. 
**/

#pragma once
#include <cstdint>

namespace pucllay {
	typedef uint8_t u8;
	typedef float float_t;

	#define VECn_MATHOP_LIST(T)		\
		T operator*(T v);			\
		T operator/(T v);			\
		T operator+(T v);			\
		T operator-(T v);			\
		T operator*=(T v);			\
		T operator/=(T v);			\
		T operator+=(T v);			\
		T operator-=(T v);			\
		float_t dot(T v);			\
		float_t dist(T v);			\
		float_t sqr_dist(T v);		\
		float_t length(void);		\
		float_t sqr_length(void);	\
		T negate(void);				\
		T normalize(void);			\
		T lerp(T b, float t);
	
	float_t lerp(float_t a, float_t b, float_t t);

	typedef struct vec2 {
		float_t x, y;

		vec2(void) {};
		vec2(float_t x, float_t y);
		vec2(float_t f);

		VECn_MATHOP_LIST(vec2)
		float_t cross(vec2 v);
	} vec2;
	
	typedef struct vec3 {
		float_t x, y, z;

		vec3(void) {};
		vec3(float_t x, float_t y, float_t z);
		vec3(vec2 xy, float_t z);
		vec3(float_t f);

		VECn_MATHOP_LIST(vec3)
		vec3 cross(vec3 v);
	} vec3;

	typedef struct vec4 {
		float_t x, y, z, w;

		vec4(void) {};
		vec4(float_t x, float_t y, float_t z, float_t w);
		vec4(vec3 xyz, float_t w);
		vec4(float_t f);

		VECn_MATHOP_LIST(vec4)
	} vec4;

	typedef struct rgb24p {
		u8 r, g, b;

		rgb24p(void) {};
		rgb24p(float_t r, float_t g, float_t b);
		rgb24p(u8 r, u8 g, u8 b);
		rgb24p(u8 f);

		VECn_MATHOP_LIST(rgb24p)
	} rgb24p;

	typedef struct rgba32p {
		u8 r, g, b, a;

		rgba32p(void) {};
		rgba32p(u8 r, u8 g, u8 b, u8 a);
		rgba32p(u8 r, u8 g, u8 b);
		rgba32p(rgb24p rgb, u8 a);
		rgba32p(u8 f, u8 a);
		rgba32p(u8 f);

		VECn_MATHOP_LIST(rgba32p)
	} rgba32p;

	#undef VECn_MATHOP_LIST
};
