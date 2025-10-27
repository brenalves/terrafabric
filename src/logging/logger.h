#pragma once

#include <spdlog/spdlog.h>
#include <spdlog/sinks/stdout_color_sinks.h>

class Logger
{
public:
    static void init();

    inline static std::shared_ptr<spdlog::logger>& getEngineLogger() { return s_engineLogger; }
    inline static std::shared_ptr<spdlog::logger>& getGameLogger() { return s_gameLogger; }

private:
    static std::shared_ptr<spdlog::logger> s_engineLogger;
    static std::shared_ptr<spdlog::logger> s_gameLogger;
};

#define LOG_ENGINE_INFO(...)    ::Logger::getEngineLogger()->info(__VA_ARGS__)
#define LOG_ENGINE_WARN(...)    ::Logger::getEngineLogger()->warn(__VA_ARGS__)
#define LOG_ENGINE_ERROR(...)   ::Logger::getEngineLogger()->error(__VA_ARGS__)