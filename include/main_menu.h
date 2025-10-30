#pragma once

#include "task.h"
#include <string>
#include <chrono>
#include <memory>
#include <thread>


class MainMenu 
{
    private:
        static std::atomic<bool> m_isRunning;
    protected:
        std::unique_ptr<std::chrono::time_point<std::chrono::system_clock>> m_startTime;
        std::unique_ptr<std::chrono::time_point<std::chrono::system_clock>> m_endTime;

        std::string m_hours;
        std::string m_mins;
        std::string m_secs;

    public:
        MainMenu() 
        : m_hours ("00")
        , m_mins ("00")
        , m_secs ("00")
        {};

        void TerminalInterface();
        
    private:
        void Start();
        void Finish();
        void Update();

};

