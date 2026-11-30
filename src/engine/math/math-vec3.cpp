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

#include "../../include/math.hpp"
#include <cmath>

namespace pucllay {
	vec3::vec3(float_t px, float_t py, float_t pz) {
		x = px, y = py, z = pz;
	};
	vec3::vec3(vec2 xy, float_t pz) {
		x = xy.x, y = xy.y, z = pz;
	};
	vec3::vec3(float_t f) {
		x = y = z = f;
	};
	vec3 vec3::operator*(vec3 v) {
		return vec3 {
			x * v.x,
			y * v.y,
			z * v.z,
		};
	};
	vec3 vec3::operator/(vec3 v) {
		return vec3 {
			x / v.x,
			y / v.y,
			z / v.z,
		};
	};
	vec3 vec3::operator+(vec3 v) {
		return vec3 {
			x + v.x,
			y + v.y,
			z + v.z,
		};
	};
	vec3 vec3::operator-(vec3 v) {
		return vec3 {
			x - v.x,
			y - v.y,
			z - v.z,
		};
	};
	vec3 vec3::operator*=(vec3 v) {
		x *= v.x;
		y *= v.y;
		z *= v.z;
		return v;
	};
	vec3 vec3::operator/=(vec3 v) {
		x /= v.x;
		y /= v.y;
		z /= v.z;
		return v;
	};
	vec3 vec3::operator+=(vec3 v) {
		x += v.x;
		y += v.y;
		z += v.z;
		return v;
	};
	vec3 vec3::operator-=(vec3 v) {
		x -= v.x;
		y -= v.y;
		z -= v.z;
		return v;
	};
	float_t vec3::dot(vec3 v) {
		return x*v.x + y*v.y + z+v.z + z*v.z;
	};
	vec3 vec3::cross(vec3 v) {
		return vec3 {
			y*v.z - z*v.y,
			z*v.x - x*v.z,
			x*v.y - y*v.x,
		};
	};
	float_t vec3::dist(vec3 v) {
		float_t px = v.x - x;
		float_t py = v.y - y;
		float_t pz = v.z - z;
		return sqrtf(px*px + py*py + pz*pz);
	};
	float_t vec3::sqr_dist(vec3 v) {
		float_t px = v.x - x;
		float_t py = v.y - y;
		float_t pz = v.z - z;
		return px*px + py*py + pz*pz;
	};
	float_t vec3::length(void) {
		return sqrtf(x*x + y*y + z*z);
	};
	float_t vec3::sqr_length(void) {
		return x*x + y*y + z*z;
	};
	vec3 vec3::negate(void) {
		return vec3 {
			-x,
			-y,
			-z,
		};
	};
	vec3 vec3::normalize(void) {
		float_t len = length();
		if(len > 0.f) {
			len = 1.f / len;
			return vec3 {
				x * len,
				y * len,
				z * len,
			};
		} else
			return vec3 { 0.f, 0.f };
	};
	vec3 vec3::lerp(vec3 b, float t) {
		return vec3 {
			pucllay::lerp(x, b.x, t),
			pucllay::lerp(y, b.y, t),
			pucllay::lerp(z, b.z, t),
		};
	};
};
