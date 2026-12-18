#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    cout<<"Enter n:"<<endl;
    cin>>n;
    int num=n;
    for(int i=1;i<=n;i++){
       for(int j=1;j<=2*(n-i)+1;j++){
        for(int k=1;k<=2*(i)-1;k++){
       cout<<n-i+1;
        }
        if(j>i && j<2*(n-i)+1){
            for(int m=1;m<=2*(n-i-1)+1;m++){
            cout<<n-i+1;
            }
        }
}
cout<<endl;}}