//
// Created by l1nuvv on 12/24/2026.
//

#include "lumetra/platform/SdlContext.hpp"

#include <SDL3/SDL.h>
#include <spdlog/spdlog.h>

namespace lumetra
{
    SdlContext::SdlContext()
    {
        try
        {
            SDL_Init(SDL_INIT_VIDEO);
        }
        catch (const std::exception& e)
        {
            spdlog::error("Error: {}", e.what());
        }
    }
}  // namespace lumetra
