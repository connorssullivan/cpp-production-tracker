#pragma once

#include <iostream>
#include <chrono>
#include <ctime>
#include <iomanip>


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

    public:
        Task(const TaskType tasktype) : m_taskType (tasktype) 
        {
            m_startTime = std::chrono::system_clock::now();
           const std::time_t t_c = std::chrono::system_clock::to_time_t(m_startTime);
        }

        ~Task();

        void endTask();

};