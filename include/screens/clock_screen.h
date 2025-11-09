#pragma once

#include <memory>
#include <SFML/Graphics.hpp>

#include "screen.h"
#include "main_window.h"
#include "fontMan.h"
#include "context.h"

class ClockScreen : public Screen
{
    private:
        std::shared_ptr<Context> m_context;

        std::unique_ptr<sf::Text> m_clock;
    public:
        ClockScreen(std::shared_ptr<Context>& context);

        void Init();
        void ProcessInput();
        
        void Draw();
};