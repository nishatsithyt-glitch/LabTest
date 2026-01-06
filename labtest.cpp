#include <stdio.h>

// user-defined function to find first N prime numbers
void fahim_231400020(int N) {
    int count = 0, num = 2, i, isPrime;

    while (count < N) {
        isPrime = 1;

        for (i = 2; i * i <= num; i++) {
            if (num % i == 0) {
                isPrime = 0;
                break;
            }
        }

        if (isPrime) {
            printf("%d ", num);
            count++;
        }
        num++;
    }
}

int main() {
    int N;
    printf("Enter value of N: ");
    scanf("%d", &N);

    printf("First %d prime numbers are:\n", N);
    fahim_231400020(N);

    return 0;
}
