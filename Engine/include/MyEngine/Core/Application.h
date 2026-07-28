#pragma once 
#include "MyEngine/Core/ApplicationSpecification.h"
#include "MyEngine/Core/Window.h"

namespace MyEngine
{
class Application{
    public:
        Application(const ApplicationSpecification& specification);
        ~Application();
        void Run();

    private:
        ApplicationSpecification m_Specification;
        Window* m_Window = nullptr;
        bool m_Running;

        void Init();
        void Shutdown();

};
}// namespace MyEngine