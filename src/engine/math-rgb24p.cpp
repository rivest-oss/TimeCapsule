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
	rgb24p::rgb24p(float_t pr, float_t pg, float_t pb) {
		r = pr, g = pg, b = pb;
	};
	rgb24p::rgb24p(u8 pr, u8 pg, u8 pb) {
		r = pr, g = pg, b = pb;
	};
	rgb24p::rgb24p(u8 f) {
		r = g = b = f;
	};
	rgb24p rgb24p::operator*(rgb24p v) {
		return rgb24p {
			x * v.x,
			y * v.y,
		};
	};
	rgb24p rgb24p::operator/(rgb24p v) {
		return rgb24p {
			x / v.x,
			y / v.y,
		};
	};
	rgb24p rgb24p::operator+(rgb24p v) {
		return rgb24p {
			x + v.x,
			y + v.y,
		};
	};
	rgb24p rgb24p::operator-(rgb24p v) {
		return rgb24p {
			x - v.x,
			y - v.y,
		};
	};
	rgb24p rgb24p::operator*=(rgb24p v) {
		x *= v.x;
		y *= v.y;
		return v;
	};
	rgb24p rgb24p::operator/=(rgb24p v) {
		x /= v.x;
		y /= v.y;
		return v;
	};
	rgb24p rgb24p::operator+=(rgb24p v) {
		x += v.x;
		y += v.y;
		return v;
	};
	rgb24p rgb24p::operator-=(rgb24p v) {
		x -= v.x;
		y -= v.y;
		return v;
	};
	float_t rgb24p::dot(rgb24p v) {
		return x*v.x + y*v.y;
	};
	float_t rgb24p::cross(rgb24p v) {
		return x*v.y - y*v.x;
	};
	float_t rgb24p::dist(rgb24p v) {
		float_t px = x - v.x;
		float_t py = y - v.y;
		return sqrtf(px*px + py*py);
	};
	float_t rgb24p::sqr_dist(rgb24p v) {
		float_t px = x - v.x;
		float_t py = y - v.y;
		return px*px + py*py;
	};
	float_t rgb24p::length(void) {
		return sqrtf(x*x + y*y);
	};
	float_t rgb24p::sqr_length(void) {
		return x*x + y*y;
	};
	rgb24p rgb24p::negate(void) {
		return rgb24p {
			-x,
			-y,
		};
	};
	rgb24p rgb24p::normalize(void) {
		float_t len = length();
		if(len > 0.f)
			return rgb24p {
				x * len,
				y * len,
			};
		else
			return rgb24p { 0.f, 0.f };
	};
	rgb24p rgb24p::lerp(rgb24p b, float t) {
		return rgb24p {
			pucllay::lerp(x, b.x, t),
			pucllay::lerp(y, b.y, t),
		};
	};
};
