#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
char ch;
    int n;
    cout<<"Enter n:"<<endl;
    cin>>n;
    for(int i=1;i<=n;i++){
        for(char ch='A'+n-i;ch<='A'+n-1;ch++){
            cout<<ch;
        }
cout<<endl;
}

    return 0;
}