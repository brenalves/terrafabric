#include "logger.h"

std::shared_ptr<spdlog::logger> Logger::s_engineLogger;
std::shared_ptr<spdlog::logger> Logger::s_gameLogger;

void Logger::init()
{
    spdlog::set_pattern("%^[%T] %n: %v%$");
    s_engineLogger = spdlog::stdout_color_mt("ENGINE");
    s_gameLogger = spdlog::stdout_color_mt("GAME");
}