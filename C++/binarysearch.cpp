#include<iostream>
#include<vector>
using namespace std;
int binarySearch(vector<int>&arr,int n,int target){
    int st=0;
    int end=n-1;
    int mid=(st+end)/2;
    if(arr[mid]==target) return mid;
    if(arr[mid]>target) st=mid;
    else end=mid;
    return binarySearch(arr,mid+1,target);
}
int main(){
    int n,target;
    cin>>n>>target;
    vector<int>arr(n);
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    int m=binarySearch(arr,n,target);
    cout<<m;
}