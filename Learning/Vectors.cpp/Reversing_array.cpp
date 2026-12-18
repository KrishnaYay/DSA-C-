// #include <iostream>
// #include <vector>
// #include <algorithm>
// using namespace std;
// // Reversing array using double pointer;
// int main() {
//     ios_base::sync_with_stdio(false);
//     cin.tie(NULL);
// int *p;
// int *q;
//     vector<int> v={1,2,3,4,5};
//     int n=v.size();
//     for(int i=0;i<n/2;i++){
// p=&v[i];
// q=&v[n-i-1];
// swap(*p,*q);
// p++;
// q--;
// if(p>=q)break;
//     }
// for (int x : v) {
//     cout << x << " ";
// }

//     return 0;
// }

// Using double pointers recursion

// #include <iostream>
// #include <vector>
// #include <algorithm>
// using namespace std;

// void fun(int *p,int *q){
//     if(p>=q)return;
// swap(*p,*q);
// fun(p+1,q-1);
// }
// int main() {
//     ios_base::sync_with_stdio(false);
//     cin.tie(NULL);
// vector<int> v(5);
// for(int i=0;i<v.size();i++){
//     cin>>v[i];
// }
//     fun(&v[0],&v[v.size()-1]);
//     for (int x : v) {
//      cout << x << " ";
//  }

//     return 0;
// }

 #include <iostream>
 #include <vector>
 #include <algorithm>
 using namespace std;
 bool fun(const string&s,int i){
int n=s.size();
if(i>=n/2)return true;
    if(s[i]!=s[n-i-1])return false;
    return fun(s,i+1);
 }
 int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
 string s="MAdhAM";
 cout<<fun(s,0);
    
 
    return 0;
 }