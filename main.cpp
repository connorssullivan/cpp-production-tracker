#include <iostream>
#include <chrono>
#include <ctime>
#include <iomanip>
#include "task.h"

using namespace std::chrono_literals; // ✅ enables 4h, 30min, etc.

int main()
{
    
    Task task(Task::TaskType::philosophy);

    task.endTask();

    return 0;
}
