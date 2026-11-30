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
	vec2::vec2(float_t px, float_t py) {
		x = px, y = py;
	};
	vec2::vec2(float_t f) {
		x = y = f;
	};
	vec2 vec2::operator*(vec2 v) {
		return vec2 {
			x * v.x,
			y * v.y,
		};
	};
	vec2 vec2::operator/(vec2 v) {
		return vec2 {
			x / v.x,
			y / v.y,
		};
	};
	vec2 vec2::operator+(vec2 v) {
		return vec2 {
			x + v.x,
			y + v.y,
		};
	};
	vec2 vec2::operator-(vec2 v) {
		return vec2 {
			x - v.x,
			y - v.y,
		};
	};
	vec2 vec2::operator*=(vec2 v) {
		x *= v.x;
		y *= v.y;
		return v;
	};
	vec2 vec2::operator/=(vec2 v) {
		x /= v.x;
		y /= v.y;
		return v;
	};
	vec2 vec2::operator+=(vec2 v) {
		x += v.x;
		y += v.y;
		return v;
	};
	vec2 vec2::operator-=(vec2 v) {
		x -= v.x;
		y -= v.y;
		return v;
	};
	float_t vec2::dot(vec2 v) {
		return x*v.x + y*v.y;
	};
	float_t vec2::cross(vec2 v) {
		return x*v.y - y*v.x;
	};
	float_t vec2::dist(vec2 v) {
		float_t px = v.x - x;
		float_t py = v.y - y;
		return sqrtf(px*px + py*py);
	};
	float_t vec2::sqr_dist(vec2 v) {
		float_t px = v.x - x;
		float_t py = v.y - y;
		return px*px + py*py;
	};
	float_t vec2::length(void) {
		return sqrtf(x*x + y*y);
	};
	float_t vec2::sqr_length(void) {
		return x*x + y*y;
	};
	vec2 vec2::negate(void) {
		return vec2 {
			-x,
			-y,
		};
	};
	vec2 vec2::normalize(void) {
		float_t len = length();
		if(len > 0.f) {
			len = 1.f / len;
			return vec2 {
				x * len,
				y * len,
			};
		} else
			return vec2 { 0.f, 0.f };
	};
	vec2 vec2::lerp(vec2 b, float t) {
		return vec2 {
			pucllay::lerp(x, b.x, t),
			pucllay::lerp(y, b.y, t),
		};
	};
};
