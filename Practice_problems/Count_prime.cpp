#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
bool isPrime(int n) {
       
        int count =0 ;
         if(n<=1) return false;
        for(int i=2;i<=n/i;i++){
            if(n%i==0) return false;
        }
       return true;
    }
    int countPrimes(int n) {
        int count=0;
        for(int i=1;i<n;i++){
            if(isPrime(i))count++;
        }
        return count;
    }

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
int n;
cout<<"Enter n:"<<endl;
cin>>n;
cout<<"Prime numbers strictly less than "<<n<<" are: "<<countPrimes(n);
    

    return 0;
}