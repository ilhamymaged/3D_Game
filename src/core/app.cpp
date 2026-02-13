#include <core/app.h>
#define GLM_ENABLE_EXPERIMENTAL
#include <core/input.h>
#include <glm/gtx/string_cast.hpp>

Application::Application(const std::string& title, int width, int height)
{
    if(!glfwInit())
    {
        std::cerr << "FAILED TO INIT GLFW\n";
        exit(EXIT_FAILURE);
    }

    glfwWindowHint(GLFW_CONTEXT_VERSION_MAJOR, 4);
    glfwWindowHint(GLFW_CONTEXT_VERSION_MINOR, 6);
    glfwWindowHint(GLFW_OPENGL_PROFILE, GLFW_OPENGL_CORE_PROFILE);

    m_Window = glfwCreateWindow(width, height, title.c_str(), NULL, NULL);
    if(!m_Window)
    {
        std::cerr << "FAILED TO CREATE WINDOW\n";
        glfwTerminate();
        exit(EXIT_FAILURE);
    }

    glfwMakeContextCurrent(m_Window);
    if (!gladLoadGLLoader((GLADloadproc)glfwGetProcAddress)) {
        std::cerr << "FAILED TO INIT GLAD\n"; 
        exit(EXIT_FAILURE);
    }

    Input::Init(m_Window);
}

void Application::Run()
{
    while(!glfwWindowShouldClose(m_Window))
    {

        Input::Update();
        if(Input::IsActionPressed(Action::QUIT_GAME)) glfwSetWindowShouldClose(m_Window, true);
        if(Input::IsActionPressed(Action::GET_MOUSE_POS)) 
        {
            std::string title = glm::to_string(Input::GetMousePos());
            glfwSetWindowTitle(m_Window, title.c_str());
        }

        glClear(GL_COLOR_BUFFER_BIT);
        glfwPollEvents();
        glfwSwapBuffers(m_Window);
    }
}

void Application::Quit()
{
    glfwDestroyWindow(m_Window);
    glfwTerminate();
}
