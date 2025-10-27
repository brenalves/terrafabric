#pragma once

#include <glad/glad.h>
#include <fstream>
#include <sstream>
#include <string>

class Shader
{
public:
    Shader(const char* vertexPath, const char* fragmentPath);
    ~Shader();

    void bind() const;
    void unbind() const;

private:
    unsigned int compileShader(const char* source, unsigned int type);

private:
    unsigned int m_ID;
};