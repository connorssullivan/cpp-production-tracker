#include "main_window.h"

MainWindow::MainWindow() : m_context(std::make_unique<Context>()) 
{
    m_context->m_screenMan->Add(std::make_unique<ClockScreen>(m_context));
};

void MainWindow::Run() 
{
    while (m_context->m_window->isOpen())
    {
        while (const std::optional event = m_context->m_window->pollEvent())
        {
            if (event->is<sf::Event::Closed>())
            {
                m_context->m_window->close();
            }
        }

        //m_context->m_window->clear(); Dont do this here, let the screen do it
        m_context->m_screenMan->Update();
        m_context->m_window->display();
    }

}