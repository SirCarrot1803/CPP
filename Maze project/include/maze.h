#pragma once
#include <vector>
#include <string>
using namespace std;

namespace MazeGen{
    struct Maze{
        int m_width, m_height;
        vector<vector<char>> m_Grid; //giống như khởi tạo mảng trong mảng [[#,#,#,#], [#,#,#,#], [#,#,#,#]]
        string m_name;

        Maze() : m_width(0), m_height(0), m_name("Unnamed") {}; //Dùng : ngay sau Maze() có chức năng initializer list 
        Maze(int w, int h): m_width(w), m_height(h), m_name("Unnamed") {};
    };
};