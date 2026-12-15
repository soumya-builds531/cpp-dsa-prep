#include<iostream>
#include<vector>
using namespace std;
void insert(vector<int>&arr,int index,int val){
    int n=arr.size();
    arr.push_back(arr[n]);
    for(int i=n;i>index;i--){
        arr[i]=arr[i-1];
    }
    arr[index]=val;
    return;

}
int main(){
    int n,m,v;
    cin>>n>>m>>v;
    vector<int>arr(n);
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    insert(arr,m,v);
    for(auto val:arr)
    cout<<val<<" ";

}