#include "screenMan.h"

ScreenMan::ScreenMan() : m_replace (false)
{

}

void ScreenMan::Add(std::unique_ptr<Screen> new_screen, const bool replace)
{
    m_replace = replace;
    m_latestScreen = std::move(new_screen);
    ProcessStateChange();
}

void ScreenMan::Remove()
{
    if (!m_screenStack.empty())
        m_screenStack.pop();
    m_replace = false;
    ProcessStateChange();
}
    
void ScreenMan::ProcessStateChange()
{
    if (m_replace)
    {
        Remove();
        return;
    }
    
    if (m_latestScreen)
    {
        m_screenStack.push(std::move(m_latestScreen));
        m_latestScreen = nullptr;
    }

    if (!m_screenStack.empty())
    {
        m_screenStack.top()->Draw();
    }
    
}
