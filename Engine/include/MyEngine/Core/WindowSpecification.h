#pragma once
#include <string>
#include <cstdint>

namespace MyEngine
{
    struct WindowSpecification{
        std::string Title = "MyEngine Window";

        uint32_t Width = 1280;
        uint32_t Height = 720;

    };
}// namespace MyEngine