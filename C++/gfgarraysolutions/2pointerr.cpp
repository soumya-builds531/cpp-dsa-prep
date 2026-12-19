#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
vector<int> getindecies(vector<int>&arr , int target){
    vector<pair<int,int>>pv;
    int n=arr.size();
    for(int i=0;i<arr.size();i++){
        pv.push_back({arr[i],i});
        
    }
   sort(pv.begin(),pv.end());
   int left=0;
   int right=n-1;
   while(left<right){
    if(pv[left].first+pv[right].first==target) return {pv[left].second,pv[right].second};
    if(pv[left].first+pv[right].first>target) right--;
    if(pv[left].first+pv[right].first<target) left++;

   }
   return {};
}
int main(){
    int n,t;
    cin>>n>>t;
    vector<int>arr;
    for(int i=0;i<n;i++){
        int number;
        cin>>number;
        arr.push_back(number);
    }
    vector<int>v=getindecies(arr,t);
    for(auto val:v)
    cout<<val<<" ";
}