#include <iostream>
#include <chrono>
#include <ctime>
#include <iomanip>
#include "task.h"
#include "main_menu.h"

using namespace std::chrono_literals; // ✅ enables 4h, 30min, etc.

int main()
{
    
    Task task(Task::TaskType::philosophy);

    task.endTask();


    MainMenu m;
    m.TerminalInterface();

    return 0;
}
