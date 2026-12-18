#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    vector<int> v{3,6,1,8,3,76};
    cout<<v.front()<<" "<<v.back()<<" "<<v.empty()<<" "<<v.size()<<" "<<*(v.begin())<<" "<<*(v.end())<<endl;
  v.pop_back();
    cout<<v[5];

    return 0;
}