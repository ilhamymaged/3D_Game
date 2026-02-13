#include <core/app.h>

int main() 
{
    Application* application = new Application("OpenGL Game", 1280, 720);
    application->Run();
    application->Quit();

    delete application;
}
