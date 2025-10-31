#pragma once
#include <string>
#include "Core/core_graphic.hpp"

namespace Sdraw {
    using String = std::string;
    class MainWindow {
    public:
        MainWindow()=default;
        MainWindow(int w, int h, const String& name) ;
        ~MainWindow() ;
        int run() ;
    private:
        GLFWwindow* m_window;
    } ;
}