#include <iostream>
using namespace std;

// User-defined function to print first N prime numbers
void kantha_231400015(int N) {
    int count = 0, num = 2;

    while (count < N) {
        bool isPrime = true;

        for (int i = 2; i * i <= num; i++) {
            if (num % i == 0) {
                isPrime = false;
                break;
            }
        }

        if (isPrime) {
            cout << num << " ";
            count++;
        }
        num++;
    }
}

int main() {
    int N;

    cout << "Enter the value of N: ";
    cin >> N;

    cout << "First " << N << " prime numbers are:" << endl;
    kantha_231400015(N);

    return 0;
}
