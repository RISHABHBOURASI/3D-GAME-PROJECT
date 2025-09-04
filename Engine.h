#pragma once
#include <GL/glew.h>
#include <GLFW/glfw3.h>

class Engine {
public:
    Engine(int width, int height, const char* title);
    ~Engine();
    void Run();
private:
    GLFWwindow* window;
    bool isRunning;
    void ProcessInput();
    void Update();
    void Render();
};
