#pragma once

#include "logging/logger.h"
#include "windowing/window.h"
#include "rendering/renderer.h"
#include "input.h"

class Application
{
public:
    Application();
    ~Application();

    void run();

private:
    void close();

private:
    bool m_isRunning;

    Window* m_window;
    Renderer* m_renderer;
};