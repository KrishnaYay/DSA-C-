#include<bits/stdc++.h>
using namespace std;

int count_odd_digits(int n){
    int count=0;
    int a=0;
    while(n){
a=n%10;
if(a%2!=0) count++;
n=n/10;
    }
    return count;
}

int main(){
 ios::sync_with_stdio(false);
int n;
cout<<"Enter your number:"<<'\n';
cin>>n;
cout<<'\n';
cout<<"The number of odd digits in the number n are:"<<count_odd_digits(n);
}