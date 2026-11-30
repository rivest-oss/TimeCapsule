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

#include "thirdparty.hpp"

namespace pucllay {
	class RenderContext {
		public:
			SDL_GLContext gl_ctx;
	};

	RenderContext main_render_ctx;
};

using namespace pucllay;

SDL_NORETURN int main(int argc, const char **argv) {
	(void)argc; (void)argv;

	if(SDL_SetAppMetadata("TimeCapsule", "0.1.0a1", "org.chimoteam.timecapsule") == false) {
		std::fprintf(stderr, "[ENGINE] Couldn't set application metadata: %s\n", SDL_GetError());
		std::exit(1);
	} else if(SDL_SetAppMetadataProperty(SDL_PROP_APP_METADATA_CREATOR_STRING, "Rivest Osz") == false) {
		std::fprintf(stderr, "[ENGINE] Couldn't set application metadata: creator string: %s\n", SDL_GetError());
		std::exit(1);
	} else if(SDL_SetAppMetadataProperty(SDL_PROP_APP_METADATA_COPYRIGHT_STRING, "Copyright (C) 2026 Rivest Osz") == false) {
		std::fprintf(stderr, "[ENGINE] Couldn't set application metadata: copyright string: %s\n", SDL_GetError());
		std::exit(1);
	} else if(SDL_SetAppMetadataProperty(SDL_PROP_APP_METADATA_URL_STRING, "https://chimoteam.eu.org/") == false) {
		std::fprintf(stderr, "[ENGINE] Couldn't set application metadata: url string: %s\n", SDL_GetError());
		std::exit(1);
	} else if(SDL_SetAppMetadataProperty(SDL_PROP_APP_METADATA_TYPE_STRING, "game") == false) {
		std::fprintf(stderr, "[ENGINE] Couldn't set application metadata: creator string: %s\n", SDL_GetError());
		std::exit(1);
	} else if(SDL_SetHint(SDL_HINT_APP_NAME, "TimeCapsule") == false) {
		std::fprintf(stderr, "[ENGINE] Couldn't set hint: application name: %s\n", SDL_GetError());
		std::exit(1);
	} else if(SDL_SetHint(SDL_HINT_APP_ID, "org.chimoteam.timecapsule") == false) {
		std::fprintf(stderr, "[ENGINE] Couldn't set hint: application identifier: %s\n", SDL_GetError());
		std::exit(1);
	}

	SDL_Time curr_time;

	if(SDL_Init(SDL_INIT_VIDEO) == false) {
		std::fprintf(stderr, "[ENGINE] Couldn't initialize SDL: %s\n", SDL_GetError());
		std::exit(1);
	} else if(SDL_GL_LoadLibrary(nullptr) == false) {
		std::fprintf(stderr, "[ENGINE] Couldn't load OpenGL library: %s\n", SDL_GetError());
		std::exit(1);
	} else if(NET_Init() == false) {
		std::fprintf(stderr, "[ENGINE] Couldn't initialize SDL_net: %s\n", SDL_GetError());
		std::exit(1);
	} else if(TTF_Init() == false) {
		std::fprintf(stderr, "[ENGINE] Couldn't initialize SDL_ttf: %s\n", SDL_GetError());
		std::exit(1);
	} else if(SDL_GetCurrentTime(&curr_time) == false) {
		std::fprintf(stderr, "[ENGINE] Couldn't get SDL time: %s\n", SDL_GetError());
		std::exit(1);
	}

	SDL_Window *win = SDL_CreateWindow("TimeCapsule", 640, 360, SDL_WINDOW_HIDDEN | SDL_WINDOW_OPENGL);

	SDL_GL_SetAttribute(SDL_GL_CONTEXT_MAJOR_VERSION, 3);
	SDL_GL_SetAttribute(SDL_GL_CONTEXT_MINOR_VERSION, 3);
	SDL_GL_SetAttribute(SDL_GL_CONTEXT_PROFILE_MASK, SDL_GL_CONTEXT_PROFILE_CORE);

	main_render_ctx.gl_ctx = SDL_GL_CreateContext(win);
	if(main_render_ctx.gl_ctx == nullptr) {
		std::fprintf(stderr, "[ENGINE] Couldn't create OpenGL context: %s\n", SDL_GetError());
		std::exit(1);
	}

	SDL_GL_SetSwapInterval(0);

	SDL_ShowWindow(win);

	bool window_should_quit = false;

	SDL_Time started;
	int frames = 0;
	SDL_GetCurrentTime(&started);

	while(window_should_quit == false) {
		SDL_Event event;
		while(SDL_PollEvent(&event)) {
			switch(event.type) {
				case SDL_EVENT_QUIT:
					window_should_quit = true;
					break;
				
				default:
					break;
			};
		};

		glClear(GL_COLOR_BUFFER_BIT);
		SDL_GL_SwapWindow(win);

		SDL_Time current;
		SDL_GetCurrentTime(&current);

		frames++;

		if((current - started) >= 1000000000) {
			std::printf("%i frames\n", frames);
			break;
		}
	};

	SDL_HideWindow(win);
	SDL_DestroyWindow(win);

	TTF_Quit();
	NET_Quit();
	SDL_Quit();

	std::exit(0);
};
