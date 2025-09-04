#include "Engine.h"
#include <iostream>

Engine::Engine(int width, int height, const char* title) {
    if (!glfwInit())
        std::cerr << "Failed to initialize GLFW\n";
    
    window = glfwCreateWindow(width, height, title, NULL, NULL);
    if (!window) {
        std::cerr << "Failed to create window\n";
        glfwTerminate();
    }
    glfwMakeContextCurrent(window);
    
    glewExperimental = GL_TRUE;
    if (glewInit() != GLEW_OK)
        std::cerr << "Failed to initialize GLEW\n";
    
    isRunning = true;
    glEnable(GL_DEPTH_TEST);
}

Engine::~Engine() {
    glfwDestroyWindow(window);
    glfwTerminate();
}

void Engine::ProcessInput() {
    if (glfwGetKey(window, GLFW_KEY_ESCAPE) == GLFW_PRESS)
        isRunning = false;
}

void Engine::Update() {
    // Update game objects here
}

void Engine::Render() {
    glClearColor(0.1f, 0.1f, 0.1f, 1.0f);
    glClear(GL_COLOR_BUFFER_BIT | GL_DEPTH_BUFFER_BIT);
    // Render 3D objects here
    glfwSwapBuffers(window);
}

void Engine::Run() {
    while (isRunning && !glfwWindowShouldClose(window)) {
        ProcessInput();
        Update();
        Render();
        glfwPollEvents();
    }
}
