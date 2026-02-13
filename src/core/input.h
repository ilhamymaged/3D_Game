#include <GLFW/glfw3.h>
#include <unordered_map>
#include <glm/glm.hpp>

enum class Action
{
    MOVE_FORWARD,
    MOVE_BACKWARD,
    MOVE_LEFT,
    MOVE_RIGHT,
    JUMP,
    SHOOT,

    QUIT_GAME,

    GET_MOUSE_POS,
};

class Input
{
public:
    static void Init(GLFWwindow* window);
    static void Update();

    static void KeyCallBack(GLFWwindow* window, int key, int scancode, int action, int mods);
    static bool IsActionPressed(Action action);

    static void MouseCallBack(GLFWwindow* window, double xpos, double ypos);
    static glm::vec2& GetMousePos(); 
    static glm::vec2& GetMouseDelta();
private:
    static glm::vec2 m_MousePos;
    static glm::vec2 m_LastMousePos;
    static glm::vec2 m_MouseDelta;
    static bool m_Keys[1024];
    static std::unordered_map<Action, int> m_Bindings;
};

