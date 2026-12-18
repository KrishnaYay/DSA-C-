#include<bits/stdc++.h>
using namespace std;
int main(){
 ios::sync_with_stdio(false);
int n;
cout<<"Enter n:"<<'\n';
cin>>n;
 for(int i=0;i<n;i++){
for(int k=0;k<n-i-1;k++){
 cout<<" ";
}
    for(int j=1;j<=2*i+1;j++){
        cout<<"*";
    }
    cout<<endl;
 }
for(int i=0;i<n;i++){
for(int k=0;k<i;k++){
 cout<<" ";
}
    for(int j=1;j<=2*(n-i-1)+1;j++){
        cout<<"*";
    }
    cout<<endl;
 }
}