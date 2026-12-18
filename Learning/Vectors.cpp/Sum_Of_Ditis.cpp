#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
int fun(int n){
    if(n/10==0)return n;
    int temp=n;
    int sum=0;
    int count = 0;
if (n == 0) count = 1;
while (n > 0) {
    n /= 10;
    count++;
}
int a=0;
    for(int i=0;i<count;i++){
        a=temp%10;
        sum+=a;
        temp=temp/10;
    }
   return fun(sum);
}
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int n;
cin>>n;
cout<<fun(n);
    

    return 0;
}