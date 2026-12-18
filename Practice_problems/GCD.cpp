#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int gcd(int a, int b ){
    if (a==0) return b;
    return gcd(a,b%a);
}
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
int a,b;
while(1){
cout<<"ENTER a:"<<" "<<endl;
cin>>a;
cout<<"ENTER b:"<<" "<<endl;
cin>>b;

cout<<gcd(a,b)<<endl;
}
    

    return 0;
}