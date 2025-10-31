#include "main_window.hpp"
#include <iostream>

namespace Sdraw {
    MainWindow::MainWindow(int w, int h, const String& name) {
        if (!glfwInit()) {
            std::cout << "Cannot initialize glfw\n";
        }
        std::cout << "Hello, World!";
        glfwWindowHint(GLFW_CONTEXT_VERSION_MAJOR, 3);
        glfwWindowHint(GLFW_CONTEXT_VERSION_MINOR, 3);
    //   glfwWindowHint(GLFW_OPENGL_PROFILE, GLFW_OPENGL_CORE_PROFILE);

        m_window=glfwCreateWindow(800,800, "Window", nullptr, nullptr);
        if (m_window==nullptr) {
            std::cout << "Cannot create a window\n";
        }
        glfwMakeContextCurrent(m_window);
        if (!gladLoadGLLoader((GLADloadproc)glfwGetProcAddress)) {
            std::cout << "Cannot get ProcAddress\n";
        }
    }
    MainWindow::~MainWindow() {

    }
    int MainWindow::run() {
    while (!glfwWindowShouldClose(m_window)) {
        glViewport(0,0, 800,800);
        glClearColor(.6f,.6f,.6f,1.f);
        glClear(GL_COLOR_BUFFER_BIT);
 
        glfwSwapBuffers(m_window);
        glfwPollEvents();
    }
        return EXIT_SUCCESS;
    }
}