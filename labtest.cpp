#include<bits/stdc++.h>
using namespace std;

// user defined function to find first N prime numbers
void rudaba_231400030(int n){
    int count = 0;

    for(int num = 2; count < n; num++){
        bool isPrime = true;

        for(int i = 2; i <= sqrt(num); i++){
            if(num % i == 0){
                isPrime = false;
                break;
            }
        }

        if(isPrime){
            cout << num << " ";
            count++;
        }
    }
}

int main(){
    int n;
    cout << "Enter the number n" << endl;
    cin >> n;

    rudaba_231400030(n);  // function call

    return 0;
}
