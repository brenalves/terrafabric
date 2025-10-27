#pragma once

#include <GLFW/glfw3.h>
#include <stdexcept>
#include <functional>

#include "logging/logger.h"

class Window
{
public:
    Window(int width, int height, const char* title);
    ~Window();

    void pollEvents();
    void present();

    inline void setCloseCallback(const std::function<void()>& callback) { m_closeCallback = callback; }

    inline GLFWwindow* getPtr() const { return m_ptr; }

private:
    GLFWwindow* m_ptr;
    int m_width;
    int m_height;
    const char* m_title;

    std::function<void()> m_closeCallback;
};