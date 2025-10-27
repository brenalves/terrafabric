#include "input.h"

GLFWwindow* Input::m_window = nullptr;
bool Input::m_currentKeys[GLFW_KEY_LAST] = { false };
bool Input::m_previousKeys[GLFW_KEY_LAST] = { false };

void Input::init(GLFWwindow* window)
{
    m_window = window;

    for(int i = 0; i < GLFW_KEY_LAST; ++i)
    {
        m_currentKeys[i] = false;
        m_previousKeys[i] = false;
    }
}

void Input::update()
{
    for (int i = 0; i < GLFW_KEY_LAST; ++i)
    {
        m_previousKeys[i] = m_currentKeys[i];
        m_currentKeys[i] = glfwGetKey(m_window, i) == GLFW_PRESS;
    }
}