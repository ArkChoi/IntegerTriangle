//프로그래머스 : 정수 삼각형 (Lv. 3)
//
/*
입력할 숫자 순서
5
1
7
2
38
3
810
4
2744
5
45265
*/

#include <iostream>
#include <string>
#include <vector>

void VectorInput(std::vector<std::vector<int>>* InTriangleValues);
int solution(std::vector<std::vector<int>> triangle);

int main()
{
    std::vector<std::vector<int>> Triangle;
    int TempResult;

    VectorInput(&Triangle);

    TempResult = solution(Triangle);
    std::cout << TempResult;

    return 0;
}

void VectorInput(std::vector<std::vector<int>>* InTriangleValues)
{
    std::cout << "VectorInputSize : ";
    int TempLoop = 0;
    std::cin >> TempLoop;
    for (int i = 0; i < TempLoop; i++)
    {
        std::cout << "VectorIndexSize: ";
        int TempIndexLoop = 0;
        std::cin >> TempIndexLoop;
        std::vector<int> TempVector;
        for (int j = 0; j < TempIndexLoop; j++)
        {
            std::cout << "VectorIndexNumber: ";
            int TempNumber = 0;
            std::cin >> TempNumber;
            TempVector.push_back(TempNumber);
        }
        InTriangleValues->push_back(TempVector);
    }
}

int solution(std::vector<std::vector<int>> triangle)
{
    int answer = 0;

    int y = triangle.size();
    for (int i = 0; i < y; i++)
    {
        int x = triangle[i].size();
        for (int j = 0; j < x; j++)
        {
            std::cout << triangle[i][j];
        }
        std::cout << std::endl;
    }

    return answer;
}

