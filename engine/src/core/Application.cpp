//
// Created by l1nuvv on 12/24/2026.
//

#include <spdlog/spdlog.h>

#include <lumetra/core/Application.hpp>

namespace lumetra
{
    Application::Application()
    {
        spdlog::info("Application created");
    }

    Application::~Application()
    {
        spdlog::info("Application destroyed");
    }

    void Application::run()
    {
        spdlog::info("Application running");
    }
}  // namespace lumetra
