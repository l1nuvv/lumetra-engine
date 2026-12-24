//
// Created by l1nuvv on 12/24/2026.
//

#pragma once

namespace lumetra
{
    class SdlContext
    {
    public:
        SdlContext();
        ~SdlContext();

        SdlContext(const SdlContext&)            = delete;
        SdlContext& operator=(const SdlContext&) = delete;
        SdlContext(SdlContext&&)                 = delete;
        SdlContext& operator=(SdlContext&&)      = delete;
    };
}  // namespace lumetra
