#include "shader.h"

Shader::Shader(const char *vertexPath, const char *fragmentPath)
{
    std::ifstream vertexFile(vertexPath);
    
    if(!vertexFile.is_open())
    {
        throw std::runtime_error("Failed to open vertex shader file");
    }

    std::ifstream fragmentFile(fragmentPath);

    if(!fragmentFile.is_open())
    {
        throw std::runtime_error("Failed to open fragment shader file");
    }

    std::stringstream vertexStream, fragmentStream;
    vertexStream << vertexFile.rdbuf();
    fragmentStream << fragmentFile.rdbuf();
    std::string vertexCode = vertexStream.str();
    std::string fragmentCode = fragmentStream.str();
    vertexFile.close();
    fragmentFile.close();

    unsigned int vertexShader = compileShader(vertexCode.c_str(), GL_VERTEX_SHADER);
    unsigned int fragmentShader = compileShader(fragmentCode.c_str(), GL_FRAGMENT_SHADER);

    m_ID = glCreateProgram();
    glAttachShader(m_ID, vertexShader);
    glAttachShader(m_ID, fragmentShader);
    glLinkProgram(m_ID);

    int success;
    glGetProgramiv(m_ID, GL_LINK_STATUS, &success);
    if(!success)
    {
        char infoLog[512];
        glGetProgramInfoLog(m_ID, 512, NULL, infoLog);
        throw std::runtime_error(std::string("Shader program linking failed: ") + infoLog);
    }

    glDeleteShader(vertexShader);
    glDeleteShader(fragmentShader);
}

Shader::~Shader()
{
    glDeleteProgram(m_ID);
}

void Shader::bind() const
{
    glUseProgram(m_ID);
}

void Shader::unbind() const
{
    glUseProgram(0);
}

unsigned int Shader::compileShader(const char *source, unsigned int type)
{
    unsigned int shader = glCreateShader(type);
    glShaderSource(shader, 1, &source, NULL);
    glCompileShader(shader);

    int success;
    glGetShaderiv(shader, GL_COMPILE_STATUS, &success);
    if(!success)
    {
        char infoLog[512];
        glGetShaderInfoLog(shader, 512, NULL, infoLog);
        std::string shaderType = (type == GL_VERTEX_SHADER) ? "VERTEX" : "FRAGMENT";
        throw std::runtime_error(std::string(shaderType + " shader compilation failed: ") + infoLog);
    }

    return shader;
}
