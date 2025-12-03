#pragma once
#include "maze.h"
#include <iostream>
#include <random>
using namespace std;

namespace MazeGen{
    class MazeGenerator{
        private:
            Maze m_CurrentMaze;
            int m_Widthm, m_Height;
            mt19937 m_RNG;  //khởi tạo số random (pseudo-random number generator)

        private:
            void CarveMaze(int x, int y);
    };
};
