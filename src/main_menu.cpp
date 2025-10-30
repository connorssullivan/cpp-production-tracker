#include "main_menu.h"

std::atomic<bool> MainMenu::m_isRunning = false;

 void MainMenu::Update()
 {

    while (m_isRunning) 
    {
        *m_endTime = std::chrono::system_clock::now();

        const std::time_t start_time = std::chrono::system_clock::to_time_t(*m_startTime);
        std::tm start_tm = *std::localtime(&start_time);

        const std::time_t end_time = std::chrono::system_clock::to_time_t(*m_endTime);
        std::tm end_tm = *std::localtime(&end_time);

        std::chrono::duration diff = *m_endTime - *m_startTime;

        auto hours = std::chrono::duration_cast<std::chrono::hours>(diff);
        int h = hours.count();
        auto mins = std::chrono::duration_cast<std::chrono::minutes>(diff-hours);
        int m = mins.count();
        auto secs = std::chrono::duration_cast<std::chrono::seconds>(diff-hours-mins);
        int s = secs.count();

        m_hours = std::to_string(h);
        m_mins = std::to_string(m);
        m_secs = std::to_string(s);

        //std::cout << m_hours << ":" << m_mins << ":" << m_secs << "\n";
    }

    std::cout << m_hours << ":" << m_mins << ":" << m_secs << "\n";
 }

 void MainMenu::Start()
 {
   m_startTime = std::make_unique<std::chrono::time_point<std::chrono::system_clock>>(std::chrono::system_clock::now());  
   m_endTime =  std::make_unique<std::chrono::time_point<std::chrono::system_clock>>(std::chrono::system_clock::now());

   m_isRunning.store(true);
   std::thread u(&MainMenu::Update, this);
   u.detach();
 }

 void MainMenu::Finish()
 {
    m_endTime = std::make_unique<std::chrono::time_point<std::chrono::system_clock>>(std::chrono::system_clock::now());
    m_isRunning.store(false);
 }


 void MainMenu::TerminalInterface()
 {
      while (true)
      {
         int num;
         Task::TaskType tt;

         // If our timer is running do this
         if (m_isRunning.load())
         {
            std::cout << "Enter an Option: \n" 
               << "1: Stop \n";
   
            std::cin >> num;
            if (num == 1)
            {
               Finish();
               //TODO: MAke task
            }
            else 
            {
               std::cout << "Invalid Input \n";
            }
         }

         // If timer is stoped give an option to start the timer or to quit
         else 
         {
            std::cout << "Enter an option: \n" 
               << "1: Start Work Task \n"
               << "2: Start School Task \n"
               << "3: Start Chore Task \n"
               << "4: Start "
               << "2: Quit \n";

            std::cin >> num;
            if (num == 1)
            {
               Start();
               tt = Task::TaskType::work;
               std::cout << "Timer started \n";
            }

            else if (num == 2)
            {
               std::cout << "Thanks for playing \n";
            }

            else 
            {
               std::cout << "Invalid Input \n";
            }
         }
      }
 }