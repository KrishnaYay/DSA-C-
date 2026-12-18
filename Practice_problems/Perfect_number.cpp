#include<bits/stdc++.h>
using namespace std;

bool checkperfectNumber(int num){
    int sum=1;
    for(int i=2;i<=num/i;i++){
        if(num%i==0) sum+=i+num/i;
    }
    return sum==num;
}
// Either just check all the way from i to num/2 or just i<=num/i
int main(){
 ios::sync_with_stdio(false);}