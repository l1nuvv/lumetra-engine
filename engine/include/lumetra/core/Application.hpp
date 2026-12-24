//
// Created by l1nuvv on 12/24/2026.
//

#pragma once

namespace lumetra
{
    class Application
    {
    public:
        Application();
        ~Application();
        Application(const Application&)            = delete;
        Application& operator=(const Application&) = delete;

        void run();
    };

}  // namespace lumetra
