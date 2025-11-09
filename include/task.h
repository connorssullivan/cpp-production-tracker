#pragma once

#include <iostream>
#include <chrono>
#include <ctime>
#include <iomanip>
#include <unistd.h>


class Task 
{   
    public:
        enum class TaskType
        {
            work=0,
            school,
            chore,
            philosophy,
            MAX_TASK_TYPE
        };

    protected:
        TaskType m_taskType;
        std::chrono::time_point<std::chrono::system_clock> m_startTime;

        int m_hours;
        int m_mins;
        int m_secs;

    public:
        Task(const TaskType tasktype, int hours=0, int mins=0, int secs=0) 
        : m_taskType (tasktype)
        , m_hours (hours)
        , m_mins (mins)
        , m_secs (secs)
        {
            m_startTime = std::chrono::system_clock::now();
           const std::time_t t_c = std::chrono::system_clock::to_time_t(m_startTime);
        }

        ~Task() = default;


};