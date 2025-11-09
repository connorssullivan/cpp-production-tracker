#pragma once

#include <memory>
#include <iostream>
#include <stack>

#include "screen.h"


class ScreenMan
{
    private:
        std::stack<std::unique_ptr<Screen>> m_screenStack;
        bool m_replace;
        std::unique_ptr<Screen> m_latestScreen;

    public:
        ScreenMan();
        ~ScreenMan() = default;
        void Add(std::unique_ptr<Screen> new_screen, const bool replac=false);
        void Remove();
        void Update() {m_screenStack.top()->Draw();};
    private:
        void ProcessStateChange();


        
};