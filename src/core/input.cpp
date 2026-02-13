#include <core/input.h>

bool Input::m_Keys[1024] = {false};
std::unordered_map<Action, int> Input::m_Bindings;

glm::vec2 Input::m_MousePos;
glm::vec2 Input::m_LastMousePos;
glm::vec2 Input::m_MouseDelta;

void Input::Init(GLFWwindow* window)
{
    glfwSetKeyCallback(window, KeyCallBack);
    glfwSetCursorPosCallback(window, MouseCallBack);

    //Init KeyBoard Bindings
    m_Bindings[Action::QUIT_GAME] = GLFW_KEY_ESCAPE; 
    m_Bindings[Action::GET_MOUSE_POS] = GLFW_KEY_X; 

    //Init Mouse Pos
    double xpos,ypos;
    glfwGetCursorPos(window, &xpos, &ypos);
    m_MousePos = glm::vec2(xpos, ypos);
}

void Input::Update()
{
    m_MouseDelta = m_MousePos - m_LastMousePos;
    m_LastMousePos = m_MousePos;
}


glm::vec2& Input::GetMousePos()
{
    return m_MousePos;
}

glm::vec2& Input::GetMouseDelta()
{
    return m_MouseDelta;
}

void Input::KeyCallBack(GLFWwindow* window, int key, int scancode, int action, int mods)
{
    if (key >= 0 && key < 1024)
    {
        if (action == GLFW_PRESS || action == GLFW_REPEAT)
            m_Keys[key] = true;
        else if (action == GLFW_RELEASE)
            m_Keys[key] = false;
    }
}

void Input::MouseCallBack(GLFWwindow* window, double xpos, double ypos)
{
    m_MousePos = glm::vec2(xpos, ypos);
}

bool Input::IsActionPressed(Action a)
{
    auto it = m_Bindings.find(a);
    if (it == m_Bindings.end())
        return false;
    return m_Keys[it->second];
}
