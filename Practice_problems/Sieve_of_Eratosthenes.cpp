#include<bits/stdc++.h>
using namespace std;

// bool Sieve_of_Eratosthenes(int n){
    int isPrime(int n){

    if (n <= 2) return 0; 

    vector<bool> v(n, true);
    for (int i = 2; i * i < n; i++) { // Bonus: i * i < n is even faster!
        if (v.at(i)) {
            for (int j = i * i; j < n; j += i) {
                v.at(j) = false;
            }
        }
    }

    int count = 0;
    for (int i = 2; i < n; i++) {
        if (v.at(i)) count++;
    }
    return count;
}
    



int main(){
    int n;
    cout<<"Enter n:"<<endl;
    cin>>n;

    cout<<isPrime(n);
    return 0;
}
