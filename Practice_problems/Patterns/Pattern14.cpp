#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

int n;
char x='A';

cout<<"Enter n:"<<endl;
cin>>n;

for(int i=1;i<=n;i++){
    for(char j='A'; j<='A'+i-1;j++){
        cout<<j;
    }
   
    cout<<endl;
}

    return 0;
}