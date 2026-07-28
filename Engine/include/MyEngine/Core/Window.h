#pragma once
#include "MyEngine/Core/WindowSpecification.h"

namespace MyEngine
{
class Window{
    public:
            Window(const WindowSpecification& specification);
            ~Window();
            
    private:
        bool Create();
        void Destroy(); 
        
        struct WindowData;
        WindowData*  m_Data = nullptr;

};

}// namespace MyEngine