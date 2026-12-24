//
// Created by l1nuvv on 12/24/2026.
//

#include "lumetra/platform/SdlContext.hpp"

#include <SDL3/SDL.h>

#include <format>
#include <stdexcept>

namespace lumetra
{
    SdlContext::SdlContext()
    {
        if (!SDL_Init(SDL_INIT_VIDEO))
        {
            auto msg = std::format("SDL initialization failed: {}", SDL_GetError());
            SDL_Quit();
            throw std::runtime_error(msg);
        }
    }

    SdlContext::~SdlContext()
    {
        SDL_Quit();
    }
}  // namespace lumetra
