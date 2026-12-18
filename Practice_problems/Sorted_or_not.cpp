#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;


bool isSorted(vector<int>& arr) {
        int count=0;
    
       for(int j=0;j<arr.size();j++){
           if(arr[j+1]>=arr[j])count++;
       }
       if(count==(arr.size())-1)return true;
       else return false;
       
    }


int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    vector<int> arr={1, 6, 6, 17, 17,18,18 };
    int count=0;
    
       for(int j=0;j<arr.size();j++){
           if(arr[j]>=arr[j-1])count++;
       }
       cout<<count<<endl;
    cout<<arr.size()<<endl;
    cout<<isSorted(arr);

    return 0;
}