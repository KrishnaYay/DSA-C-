// #include <iostream>
// #include <vector>
// #include <algorithm>
// using namespace std;

// void fun (int i, int n){
//     if(i>n) return;
//     fun(i+1,n);
//     cout<<i<<endl;
    
    
// }
// int main() {
//     ios_base::sync_with_stdio(false);
//     cin.tie(NULL);
// int n;
// cin>>n;
// fun(1,n);
    

//     return 0;
// }


#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
void fact(int n,int i){

if(i>n) cout<<fact(;
 
 cout<<i*fact(n,i+1);
    
}
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    cout<<"Enter n:";
    cin>>n;
    fact(n,1);
    return 0;
}

    