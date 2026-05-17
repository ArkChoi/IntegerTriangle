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
void PrintVector(std::vector<std::vector<int>> Intriangle);
void ZeroTriangle(std::vector<std::vector<int>> &Intriangle);
int FindMaxNumber(std::vector<std::vector<int>>& Intriangle);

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
    std::vector<std::vector<int>> DPTriangle;

    ZeroTriangle(triangle);

    int y = triangle.size();
    for (int i = 0; i < y; i++)
    {
        //std::vector<int> TempVector;
        if (i==0) //첫번째 예외처리
        {
            continue;

        }
        int x = triangle[i].size() - 1; //끝 0 예외처리
        for (int j = 1; j < x; j++)     //시작 0 예외처리
        {
            if (triangle[i-1][j-1] < triangle[i-1][j])
            {
                triangle[i][j] = triangle[i][j] + triangle[i - 1][j];
            }
            else
            {
                triangle[i][j] = triangle[i][j] + triangle[i - 1][j - 1];
            }
        }
    }

    answer = FindMaxNumber(triangle);

    return answer;
}

void PrintVector(std::vector<std::vector<int>> Intriangle)
{
    int y = Intriangle.size();
    for (int i = 0; i < y; i++)
    {
        int x = Intriangle[i].size();
        for (int j = 0; j < x; j++)
        {
            std::cout << Intriangle[i][j];
        }
        std::cout << std::endl;
    }
}

void ZeroTriangle(std::vector<std::vector<int>> &Intriangle)
{
    int y = Intriangle.size();
    for (int i = 0; i < y; i++)
    {
        Intriangle[i].insert(Intriangle[i].begin(), 0); //맨 앞에 0 추가
        Intriangle[i].insert(Intriangle[i].end(), 0);                     //맨 뒤에 0 추가
    }
}

int FindMaxNumber(std::vector<std::vector<int>>& Intriangle)
{
    int y = Intriangle.size() - 1;
    int x = Intriangle[y].size();
    int Max = 0;

    for (int i = 0; i < x; i++)
    {
        if (Max < Intriangle[y][i])
        {
            Max = Intriangle[y][i];
        }
    }

    return Max;
}
