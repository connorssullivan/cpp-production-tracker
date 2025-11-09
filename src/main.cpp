#include <iostream>
#include <chrono>
#include <ctime>
#include <iomanip>
#include "task.h"
#include "main_menu.h"
#include "main_window.h"

using namespace std::chrono_literals; // ✅ enables 4h, 30min, etc.

int main()
{
    
    Task task(Task::TaskType::philosophy);

    


    

    MainWindow main;
    main.Run();

    return 0;
}
