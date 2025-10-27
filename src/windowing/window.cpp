#include "window.h"

Window::Window(int width, int height, const char* title)
    : m_width(width), m_height(height), m_title(title)
{
    if (!glfwInit())
    {
        // Initialization failed
        throw std::runtime_error("Failed to initialize GLFW");
    }

    m_ptr = glfwCreateWindow(m_width, m_height, m_title, nullptr, nullptr);
    if (!m_ptr)
    {
        glfwTerminate();
        // Window creation failed
        throw std::runtime_error("Failed to create GLFW window");
    }

    glfwMakeContextCurrent(m_ptr);
    glfwSetWindowUserPointer(m_ptr, this);

    glfwSetWindowCloseCallback(m_ptr, [](GLFWwindow* window) {
        Window* win = static_cast<Window*>(glfwGetWindowUserPointer(window));
        if (win->m_closeCallback)
        {
            win->m_closeCallback();
        }
    });

    LOG_ENGINE_INFO("Window '{}' created with size {}x{}", m_title, m_width, m_height);
}

Window::~Window()
{
    glfwDestroyWindow(m_ptr);
    glfwTerminate();
    LOG_ENGINE_INFO("Window '{}' destroyed", m_title);
}

void Window::pollEvents()
{
    glfwPollEvents();
}

void Window::present()
{
    glfwSwapBuffers(m_ptr);
}