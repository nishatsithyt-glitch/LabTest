#include<bits/stdc++.h>
using namespace std;

// user defined function to find first N prime numbers
// rename this function as: yourname_yourid
void yourname_yourid(int n){
    int count = 0;
    int num = 2;

    while(count < n){
        bool isPrime = true;

        for(int i = 2; i * i <= num; i++){
            if(num % i == 0){
                isPrime = false;
                break;
            }
        }
            count++;
        }
        num++;
    }
    cout << endl;
}

int main(){
    int n;
    cout << "Enter the number n" << endl;
    cin >> n;

    yourname_yourid(n);

    return 0;
}
