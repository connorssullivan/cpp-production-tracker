#pragma once

#include "screenMan.h"
#include "fontMan.h"
#include <SFML/Window/Window.hpp>


struct Context
{
    std::unique_ptr<ScreenMan> m_screenMan;
    std::unique_ptr<sf::RenderWindow> m_window;
    std::unique_ptr<FontMan> m_fontManager;

    Context() : m_screenMan (std::make_unique<ScreenMan>())
    , m_window (std::make_unique<sf::RenderWindow>(sf::VideoMode({400,400}), "Task Timer"))
    , m_fontManager(std::make_unique<FontMan>())
    {};
};