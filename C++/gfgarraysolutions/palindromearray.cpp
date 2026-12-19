#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
bool ispalindrome(vector<int>&arr){
    vector<int>a=arr;
    reverse(a.begin(),a.end());
    for(int i=0;i<arr.size();i++){
        if(arr[i]!=a[i])
        return false;
    }
    return true;
}
int main(){
    int n;
    cin>>n;
    vector<int>v(n);
    for(int i=0;i<n;i++){
        cin>>v[i];
    }
    auto val=ispalindrome(v);
    cout<<boolalpha<<val;
}