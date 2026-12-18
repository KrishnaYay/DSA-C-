#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
char x='A';
    int n;
    cout<<"Enter n:"<<endl;
    cin>>n;
    // for(int i=1;i<=n;i++){
    //     for(int j=1;j<=i;j++){
    //         cout<<x;
    //     }
    //     x++;
    //     cout<<endl;
    // }
    char ch;
    for(int i=1;i<=n;i++){
        ch='A'+i-1;
for(int j=1;j<=i;j++){
    cout<<ch;
}
cout<<endl;
    }

    return 0;
}