#pragma once
#include <string>
#include <cstdint>

namespace MyEngine
{
struct ApplicationSpecification{
    std::string Name = "MyEngine";

    uint32_t Width = 1280;
    uint32_t Height =720;

    bool VSync = true;
    bool Fullscreen =false;
};
}// namespace MyEngine
