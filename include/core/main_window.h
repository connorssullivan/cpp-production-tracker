#pragma once

#include <memory>
#include <screenMan.h>
#include <SFML/Graphics.hpp>
#include <SFML/Window/Window.hpp>
#include <optional>

#include "context.h"
#include "screenMan.h"
#include "fontMan.h"
#include "clock_screen.h"

class Screen;
class ClockScreen;

class MainWindow
{
    private:
        std::shared_ptr<Context> m_context;
    public:
        MainWindow();
        void Run();
};
