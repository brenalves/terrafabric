#include "renderer.h"

Renderer::Renderer()
{
    if(!gladLoadGLLoader((GLADloadproc)glfwGetProcAddress))
    {
        throw std::runtime_error("Failed to initialize GLAD");
    }

    LOG_ENGINE_INFO("OpenGL Version: {}", reinterpret_cast<const char*>(glGetString(GL_VERSION)));
    LOG_ENGINE_INFO("GLSL Version: {}", reinterpret_cast<const char*>(glGetString(GL_SHADING_LANGUAGE_VERSION)));
    LOG_ENGINE_INFO("Vendor: {}", reinterpret_cast<const char*>(glGetString(GL_VENDOR)));
    LOG_ENGINE_INFO("Renderer: {}", reinterpret_cast<const char*>(glGetString(GL_RENDERER)));

    LOG_ENGINE_INFO("Renderer initialized successfully");
}

Renderer::~Renderer()
{
    LOG_ENGINE_INFO("Renderer destroyed");
}

void Renderer::clear()
{
    glClear(GL_COLOR_BUFFER_BIT | GL_DEPTH_BUFFER_BIT);
}
