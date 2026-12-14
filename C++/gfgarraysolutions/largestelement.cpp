#include <iostream>
#include <vector>
using namespace std;
int largest(vector<int>&arr){
    int largestt=arr[0];
        for(int i=1;i<arr.size();i++){
            if(arr[i]>largestt)
            largestt=arr[i];
        }
    return largestt;
}
int main(){
    int n;
    cin>>n;
    vector<int>a(n);
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    int l=largest(a);
    cout<<l;
  
  
}
