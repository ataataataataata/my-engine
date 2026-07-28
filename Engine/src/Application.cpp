#include "MyEngine/Core/Application.h"
#include "MyEngine/Core/Window.h"
#include "MyEngine/Core/WindowSpecification.h"
#include <SDL3/SDL.h>
#include <stdexcept>

namespace MyEngine
{

    Application::Application(const ApplicationSpecification& specification): m_Specification(specification){
        Init();
    }

    Application::~Application(){
        Shutdown();
    }

    void Application::Init(){
        
    if(!SDL_Init(SDL_INIT_VIDEO)){
            throw std::runtime_error(SDL_GetError());
    }
    
        WindowSpecification windowSpec;

        windowSpec.Title=m_Specification.Name;
        windowSpec.Width=m_Specification.Width;
        windowSpec.Height=m_Specification.Height;

        m_Window = new Window(windowSpec);
    }

    void Application::Shutdown(){
        if(m_Window){
            delete m_Window;
            m_Window=nullptr;
        }
        SDL_Quit();
    }

    void Application::Run(){
        m_Running=true;
Uint64 previousTime = SDL_GetTicksNS();
Uint64 currentTime;

Uint64 deltaTimeNS;
double deltaTime;

        while(m_Running){
            
         currentTime = SDL_GetTicksNS();

    deltaTimeNS = currentTime - previousTime;

    deltaTime = static_cast<double>(deltaTimeNS) / 1'000'000'000.0;

    previousTime = currentTime;

        //read
            SDL_Event event;
            while(SDL_PollEvent(&event)){
                switch(event.type){
                    case SDL_EVENT_QUIT :
                    {
                        m_Running = false;
                        break;
                    }
                    default:
                        break;

                }
            }

            //update 

            // render

            


        }
    }


}// namespace MyEngine