#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

void printDivisors(int n){
    vector<int> v;
    int j=0;
    for(int i=1;i<=n/i;i++){
        if(n%i==0){
            v.push_back(i);
        j++;
    }
    }
    //Printing divisors
    for (auto x : v) {
    cout << x << " ";
}
}
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
int n;
cout<<"Enter n:"<<endl;
cin>>n;
cout<<endl;
cout<<"Divisors of given number are:"<<" ";printDivisors(n);
    

    return 0;
}


// for printing if n/i not equals to i then print both of them or just print one only
// tSORTING ALSO NEEDS TO BE DONE IF USING n/i APPROACH
// #include <bits/stdc++.h>
// using namespace std;

// vector<int> getDivisors(int n) {
//     vector<int> divisors;
//     for (int i = 1; i <= n / i; i++) {
//         if (n % i == 0) {
//             divisors.push_back(i);
//             if (n / i != i) {
//                 divisors.push_back(n / i);
//             }
//         }
//     }
//     sort(divisors.begin(), divisors.end());
//     return divisors;
// }

// int main() {
//     ios_base::sync_with_stdio(false);
//     cin.tie(NULL);

//     int n;
//     cin >> n;

//     vector<int> ans = getDivisors(n);
//     for (auto x : ans) {
//         cout << x << " ";
//     }
//     cout << "\n";

//     return 0;
// }