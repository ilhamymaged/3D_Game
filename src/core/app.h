#include <glad/glad.h>
#include <GLFW/glfw3.h>
#include <iostream>

class Application
{
public:
    Application(const std::string& title, int width, int height);
    ~Application() = default;

    void Run();
    void Quit();

private:
    GLFWwindow* m_Window;
};
