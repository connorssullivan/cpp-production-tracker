#include "clock_screen.h"

ClockScreen::ClockScreen(std::shared_ptr<Context>& context) 
    : m_context(context)
    , m_clock(std::make_unique<sf::Text>(context->m_fontManager->getFont(FontMan::Font::Bitcount), "",30))
{
    Init();
}

void ClockScreen::Init() 
{
    m_clock->setString("00:00:00");
    m_clock->setPosition({100, 100});
}

void ClockScreen::ProcessInput() 
{

}

void ClockScreen::Draw()
{
    m_context->m_window->clear();
    m_context->m_window->draw(*m_clock);
}
