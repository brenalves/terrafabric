#pragma once

#include <glad/glad.h>
#include <GLFW/glfw3.h>
#include <stdexcept>

#include "logging/logger.h"

class Renderer
{
public:
    Renderer();
    ~Renderer();

    void clear();
};