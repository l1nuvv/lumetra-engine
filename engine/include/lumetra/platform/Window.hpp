//
// Created by l1nuvv on 12/24/2026.
//

#pragma once

struct SDL_Window;

namespace lumetra
{
    class Window
    {
    public:
        Window(const char* title, int width, int height);
        ~Window();
        Window(const Window&)            = delete;
        Window& operator=(const Window&) = delete;
        Window(Window&&)                 = delete;
        Window& operator=(Window&&)      = delete;

    private:
        SDL_Window* window_ = nullptr;
    };

}  // namespace lumetra
