#include<bits/stdc++.h>
using namespace std;
int main(){
 ios::sync_with_stdio(false);
int n;
cout<<"Enter n:"<<'\n';
cin>>n;
for(int i=1;i<=n;i++){
    for(int j=n;j>=i;j--){
        cout<<n-j+1;
    }
    cout<<endl;
}

// Or you can even use n-i+1 for j counter and adjusting value

}