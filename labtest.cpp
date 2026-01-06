#include <bits/stdc++.h>
using namespace std;

// write a user defined function to find first N prime numbers
// the function name is: rudro_90

void rudro_231400016(int n)
{
    int count = 0; // how many primes found
    int num = 2;   // number to check

    while (count < n)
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
        }
        num++;
    }
}

int main()
{
    int n;
    cout << "Enter the number n" << endl;
    cin >> n;

    rudro_231400016(n); // function call

    return 0;
}
