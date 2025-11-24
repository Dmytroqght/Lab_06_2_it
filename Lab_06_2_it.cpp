//Lab_06_2_it

#include <iostream>
#include <iomanip>
#include <cstdlib>
#include <ctime>
#include <Windows.h>

using namespace std;

void Create(int* a, const int size, const int Low, const int High)
{
    for (int i = 0; i < size; i++)
    {
        a[i] = Low + rand() % (High - Low + 1);
    }
}
void Print(int* a, const int size)
{
    for (int i = 0; i < size; i++)
    {
        cout << setw(4) << a[i];
    }
    cout << endl;
}
int FindMaxOddIndex(int* a, const int size)
{
    int maxIndex = -1;
    for (int i = 0; i < size; i++)
    {
        if (a[i] % 2 != 0)
        {
            if (maxIndex == -1 || a[i] > a[maxIndex])
            {
                maxIndex = i;
            }
        }
    }
    return maxIndex;
}
bool Exchange(int* a, const int size)
{
    int maxOddIndex = FindMaxOddIndex(a, size);
    if (maxOddIndex != -1)
    {
        int lastIndex = size - 1;
        int temp = a[lastIndex];
        a[lastIndex] = a[maxOddIndex];
        a[maxOddIndex] = temp;
        return true;
    }
    else
    {
        return false;
    }
}

int main()
{
    srand((unsigned)time(NULL));
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    const int n = 10;
    int a[n];
    const int Low = -50;
    const int High = 50;
    Create(a, n, Low, High);
    cout << "Початковий масив:   ";
    Print(a, n);
    if (Exchange(a, n))
    {
        cout << "Модифікований масив:";
        Print(a, n);
    }
    else
    {
        cout << "Масив не змінився (немає непарних чисел)." << endl;
    }

    return 0;
}
