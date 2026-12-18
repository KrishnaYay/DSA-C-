#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int sum(vector<int> &v ,int n){
    if(n<=0) return 0;
    return v[n-1]+sum(v,n-1);
}
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int n;
cin >> n;
vector<int> arr(n,0);
for (int i = 0; i < n; i++) {
    cin >> arr[i];
}

    cout<<sum(arr,n);

    return 0;
}