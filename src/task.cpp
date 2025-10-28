#include "task.h"


void Task::endTask()
{
    auto endTime = std::chrono::system_clock::now();

    const std::time_t start_time = std::chrono::system_clock::to_time_t(m_startTime);
    const std::time_t end_time = std::chrono::system_clock::to_time_t(endTime);

    std::tm tm = *std::localtime(&start_time);
    std::tm future_tm = *std::localtime(&end_time);

    std::chrono::duration diff = endTime - m_startTime;

    auto hours = std::chrono::duration_cast<std::chrono::hours>(diff);
    auto mins = std::chrono::duration_cast<std::chrono::minutes>(diff-hours);
    auto secs = std::chrono::duration_cast<std::chrono::seconds>(diff-hours-mins);


    std::cout << "Hours=" << hours << " minutes=" << mins << " seconds=" << secs << "\n";
}

