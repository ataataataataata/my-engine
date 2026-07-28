#include "MyEngine/Core/Window.h"
#include <SDL3/SDL.h>
#include <stdexcept>

namespace MyEngine
{
    
struct Window::WindowData{
    SDL_Window* Handle = nullptr;
    WindowSpecification Specification;
};

Window::Window(const WindowSpecification& specification){
    m_Data = new WindowData();
    m_Data->Specification = specification;
    
    if(!Create()){
        delete m_Data;
        m_Data = nullptr;
        
        throw std::runtime_error(SDL_GetError());
    }

}

Window::~Window(){
    Destroy();

}

bool Window::Create(){
    m_Data->Handle = SDL_CreateWindow(
        m_Data->Specification.Title.c_str(),
        m_Data->Specification.Width,
        m_Data->Specification.Height,
        0
    );

    return m_Data->Handle !=nullptr;

}

void Window::Destroy()
{
    if(m_Data)
    {
        if(m_Data->Handle)
        {
            SDL_DestroyWindow(m_Data->Handle);
        }

        delete m_Data;
        m_Data = nullptr;
    }
}

}