#include<bits/stdc++.h>
using namespace std;

int largestDigit(int n){
    int greatest=0;
   
    while(n!=0){
       int a=n%10;
        if (a>greatest) greatest=a;
        if (greatest==9) break; 
        n=n/10;
    }
    return greatest;
}
int main(){
 ios::sync_with_stdio(false);
int n;
cout<<"Enter your number:"<<'\n';
cin>>n;
cout<<"The greatest number is"<<" "<<largestDigit(n);
return 0;



}