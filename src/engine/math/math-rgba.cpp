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
	rgb24p::rgb24p(float_t pr, float_t pg, float_t pb) {
		r = pr, g = pg, b = pb;
	};
	rgb24p::rgb24p(u8 pr, u8 pg, u8 pb) {
		r = pr, g = pg, b = pb;
	};
	rgb24p::rgb24p(u8 f) {
		r = g = b = f;
	};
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
};
