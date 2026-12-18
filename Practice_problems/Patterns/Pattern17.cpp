// #include <iostream>
// #include <vector>
// #include <algorithm>
// using namespace std;

// int main() {
//     ios_base::sync_with_stdio(false);
//     cin.tie(NULL);

//     int n;
//     cout<<"Enter n:"<<endl;
//     cin>>n;
//     for(int i=0;i<n;i++){
//         for(int k=1;k<=n-1-i;k++)cout<<" ";
//         for(char ch='A';ch<='A'+i;ch++){
// cout<<ch;
// if(ch=='A'+i){
//     for(char ch='A'+i-1;ch>='A';ch--){
//         cout<<ch;
//     }
// }

//         }
//         cout<<endl;
//     }

//     return 0;


// }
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
    for (int i = 0; i < n; i++) {
    // 1. Leading spaces
    for (int k = 0; k < n - 1 - i; k++) cout << " ";

    // 2. Ascending characters: 'A' -> 'A' + i
    for (char ch = 'A'; ch <= 'A' + i; ch++) cout << ch;

    // 3. Descending characters: 'A' + i - 1 -> 'A'
    for (char ch = 'A' + i - 1; ch >= 'A'; ch--) cout << ch;

    cout << '\n';
}

    return 0;
}
