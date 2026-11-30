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
	rgba32p::rgba32p(u8 pr, u8 pg, u8 pb, u8 pa) {
		r = pr, g = pg, b = pb, a = pa;
	};
	rgba32p::rgba32p(u8 pr, u8 pg, u8 pb) {
		r = pr, g = pg, b = pb, a = 0xff;
	};
	rgba32p::rgba32p(rgb24p rgb, u8 pa) {
		r = rgb.r, g = rgb.g, b = rgb.b, a = pa;
	};
	rgba32p::rgba32p(u8 f, u8 pa) {
		r = g = b = f, a = pa;
	};
	rgba32p::rgba32p(u8 f) {
		r = g = b = a = f;
	};
	rgba32p rgba32p::operator*(rgba32p v) {
		return rgba32p {
			x * v.x,
			y * v.y,
		};
	};
	rgba32p rgba32p::operator/(rgba32p v) {
		return rgba32p {
			x / v.x,
			y / v.y,
		};
	};
	rgba32p rgba32p::operator+(rgba32p v) {
		return rgba32p {
			x + v.x,
			y + v.y,
		};
	};
	rgba32p rgba32p::operator-(rgba32p v) {
		return rgba32p {
			x - v.x,
			y - v.y,
		};
	};
	rgba32p rgba32p::operator*=(rgba32p v) {
		x *= v.x;
		y *= v.y;
		return v;
	};
	rgba32p rgba32p::operator/=(rgba32p v) {
		x /= v.x;
		y /= v.y;
		return v;
	};
	rgba32p rgba32p::operator+=(rgba32p v) {
		x += v.x;
		y += v.y;
		return v;
	};
	rgba32p rgba32p::operator-=(rgba32p v) {
		x -= v.x;
		y -= v.y;
		return v;
	};
	float_t rgba32p::dot(rgba32p v) {
		return x*v.x + y*v.y;
	};
	float_t rgba32p::cross(rgba32p v) {
		return x*v.y - y*v.x;
	};
	float_t rgba32p::dist(rgba32p v) {
		float_t px = x - v.x;
		float_t py = y - v.y;
		return sqrtf(px*px + py*py);
	};
	float_t rgba32p::sqr_dist(rgba32p v) {
		float_t px = x - v.x;
		float_t py = y - v.y;
		return px*px + py*py;
	};
	float_t rgba32p::length(void) {
		return sqrtf(x*x + y*y);
	};
	float_t rgba32p::sqr_length(void) {
		return x*x + y*y;
	};
	rgba32p rgba32p::negate(void) {
		return rgba32p {
			-x,
			-y,
		};
	};
	rgba32p rgba32p::normalize(void) {
		float_t len = length();
		if(len > 0.f)
			return rgba32p {
				x * len,
				y * len,
			};
		else
			return rgba32p { 0.f, 0.f };
	};
	rgba32p rgba32p::lerp(rgba32p b, float t) {
		return rgba32p {
			pucllay::lerp(x, b.x, t),
			pucllay::lerp(y, b.y, t),
		};
	};
};
