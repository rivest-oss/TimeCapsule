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

#include "../include/math.hpp"
#include <cmath>

namespace pucllay {
	vec4::vec4(float_t px, float_t py, float_t pz, float_t pw) {
		x = px, y = py, z = pz, w = pw;
	};
	vec4::vec4(vec3 xyz, float_t pw) {
		x = xyz.x, y = xyz.y, z = xyz.z, w = pw;
	};
	vec4::vec4(float_t f) {
		x = y = w = z = f;
	};
	vec4 vec4::operator*(vec4 v) {
		return vec4 {
			x * v.x,
			y * v.y,
		};
	};
	vec4 vec4::operator/(vec4 v) {
		return vec4 {
			x / v.x,
			y / v.y,
		};
	};
	vec4 vec4::operator+(vec4 v) {
		return vec4 {
			x + v.x,
			y + v.y,
		};
	};
	vec4 vec4::operator-(vec4 v) {
		return vec4 {
			x - v.x,
			y - v.y,
		};
	};
	vec4 vec4::operator*=(vec4 v) {
		x *= v.x;
		y *= v.y;
		return v;
	};
	vec4 vec4::operator/=(vec4 v) {
		x /= v.x;
		y /= v.y;
		return v;
	};
	vec4 vec4::operator+=(vec4 v) {
		x += v.x;
		y += v.y;
		return v;
	};
	vec4 vec4::operator-=(vec4 v) {
		x -= v.x;
		y -= v.y;
		return v;
	};
	float_t vec4::dot(vec4 v) {
		return x*v.x + y*v.y;
	};
	float_t vec4::cross(vec4 v) {
		return x*v.y - y*v.x;
	};
	float_t vec4::dist(vec4 v) {
		float_t px = x - v.x;
		float_t py = y - v.y;
		return sqrtf(px*px + py*py);
	};
	float_t vec4::sqr_dist(vec4 v) {
		float_t px = x - v.x;
		float_t py = y - v.y;
		return px*px + py*py;
	};
	float_t vec4::length(void) {
		return sqrtf(x*x + y*y);
	};
	float_t vec4::sqr_length(void) {
		return x*x + y*y;
	};
	vec4 vec4::negate(void) {
		return vec4 {
			-x,
			-y,
		};
	};
	vec4 vec4::normalize(void) {
		float_t len = length();
		if(len > 0.f)
			return vec4 {
				x * len,
				y * len,
			};
		else
			return vec4 { 0.f, 0.f };
	};
	vec4 vec4::lerp(vec4 b, float t) {
		return vec4 {
			pucllay::lerp(x, b.x, t),
			pucllay::lerp(y, b.y, t),
		};
	};
};
