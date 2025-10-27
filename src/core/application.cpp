#include "application.h"

Application::Application()
{
    Logger::init();
    LOG_ENGINE_INFO("Application started");

    m_isRunning = true;

    try
    {
        m_window = new Window(800, 600, "TerraFabric");
        m_window->setCloseCallback(std::bind(&Application::close, this));

        m_renderer = new Renderer();

        Input::init(m_window->getPtr());
    }
    catch(const std::exception& e)
    {
        LOG_ENGINE_ERROR("{}", e.what());
        m_isRunning = false;
        return;
    }
}

Application::~Application()
{
    if(m_renderer)
        delete m_renderer;

    if(m_window)
        delete m_window;

    LOG_ENGINE_INFO("Application stopped");
}

void Application::run()
{
    while(m_isRunning)
    {
        // Main application loop
        m_window->pollEvents();

        Input::update();

        m_renderer->clear();

        m_window->present();
    }
}

void Application::close()
{
    m_isRunning = false;
}
