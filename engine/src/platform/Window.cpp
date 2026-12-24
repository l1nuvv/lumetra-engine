//
// Created by l1nuvv on 12/24/2026.
//

#include "lumetra/platform/Window.hpp"

#include <SDL3/SDL.h>

#include <format>
#include <stdexcept>

namespace lumetra
{
    Window::Window(const char* title, int width, int height)
    {
        window_ = SDL_CreateWindow(title, width, height, SDL_WINDOW_OPENGL);

        if (window_ == nullptr)
        {
            auto msg = std::format("Window initialization failed: {}", SDL_GetError());
            throw std::runtime_error(msg);
        }
    }

    Window::~Window()
    {
        SDL_DestroyWindow(window_);
    }
}  // namespace lumetra
