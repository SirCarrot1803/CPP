#include "driver.h"
#include <iostream>


namespace MazeGen {
    void clearScreen(){
        #ifdef _WIN32
            system("cls");
        #else
            system("clear");
        #endif
    };

    void displayMenu(){
        std::cout<< R"(
Maze Generator
    1. Set dimensions
    2. Generate Maze
    3. Display Maze
    4. Save Maze    
    5. Load Maze
    6. Exit

Choose an option: )";
    };

    int run(){
        clearScreen();

        int choice = -1;

        do {

        } while(choice != 6);
    };
}