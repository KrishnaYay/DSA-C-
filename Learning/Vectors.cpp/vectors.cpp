#include<bits\stdc++.h>
using namespace std;

int main(){
 ios::sync_with_stdio(false);

vector <int> v1(1,10);
 v1.push_back(20);
vector<int>:: iterator it = v1.begin();
it++;
cout<<*v1.begin()<<'\n';
cout<< *it<<'\n';

cout<<*(v1.end()-3) <<" "<<v1.back()<<'\n'<<"Next is checking the loops:";

for(vector<int>::iterator it=v1.begin(); it!=v1.end(); it++){
    cout<<*it<<'\n';
}

for(auto it=v1.begin(); it!=v1.end(); it++){
    cout<<*it<<'\n';
}

for(auto it:v1){
    cout<<it<<" ";
}
v1.clear();
cout<<'\n'<<v1.empty();






}