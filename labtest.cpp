#include<bits/stdc++.h>
using namespace std;

// user defined function to find first N prime numbers
void student_01(int n) {
    int count = 0;   // number of primes found
    int num = 2;     // number to check for prime

    while(count < n) {
        bool isPrime = true;

        for(int i = 2; i <= sqrt(num); i++) {
            if(num % i == 0) {
                isPrime = false;
                break;
            }
        }

        if(isPrime) {
            cout << num << " ";
            count++;
        }
        num++;
    }
}

int main() {
    int n;
    cout << "Enter the number n" << endl;
    cin >> n;
}