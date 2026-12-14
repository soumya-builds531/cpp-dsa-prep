#include <iostream>
#include <vector>
using namespace std;
vector<int>getminmax(vector<int>&arr){
    int max=arr[0];
    int min=arr[0];
    for(int i=1;i<arr.size();i++){
        if(arr[i]>max)
        max=arr[i];
        
        if(arr[i]<min)
        min=arr[i];

    }
    return {min,max};
}
int main(){
    int n;
    cin>>n;
    vector<int>a(n);
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    vector<int>v=getminmax(a);
    for(auto val:v){
        cout<<val<<" ";
    }
}