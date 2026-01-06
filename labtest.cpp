#include <iostream>
using namespace std;

// User defined function
void sourove_ahmed_231400027(int N)
{
    int count = 0;
    int num = 2;

    while (count < N)
    {
        bool isPrime = true;

        for (int i = 2; i * i <= num; i++)
        {
            if (num % i == 0)
            {
                isPrime = false;
                break;
            }
        }

        if (isPrime)
        {
            cout << num << " ";
            count++;
