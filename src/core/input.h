#pragma once

#include <GLFW/glfw3.h>

class Input
{
public:
    static void init(GLFWwindow* window);

    static void update();

    inline static bool getKey(int key) { return m_currentKeys[key]; }
    inline static bool getKeyDown(int key) { return m_currentKeys[key] && !m_previousKeys[key]; }

private:
    static GLFWwindow* m_window;

    static bool m_currentKeys[GLFW_KEY_LAST];
    static bool m_previousKeys[GLFW_KEY_LAST];
};