#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
vector<int>getmoreless(vector<int>&arr , int target){
    int n= arr.size();
        int count=0;
        int number=0;
        for(int i=0;i<n;i++){
            if(arr[i]<=target) count++;
            if(arr[i]>=target) number++;
        }
        return {count,number};
}
int main(){
    int n,t;
    cin>>n>>t;
    vector<int>v;
    for(int i=0;i<n;i++){
        int number;
        cin>>number;
        v.push_back(number);
    }
    auto val=getmoreless(v,t);
    for(auto x:val)
    cout<<x<<" ";
}