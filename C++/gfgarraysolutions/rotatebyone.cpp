#include <iostream>
#include <vector>
using namespace std;
void rotate(vector<int>&arr){
    int n=arr.size();
    int m=arr[n-1];
    for(int i=n-1;i>0;i--){
        arr[i]=arr[i-1];
    }
    arr[0]=m;
    
    
}
int main(){
    int n;
    cin>>n;
    vector<int>a;
    for(int i=0;i<n;i++){
        int number;
        cin>>number;
        a.push_back(number);
    }
    rotate(a);
    for(auto val:a)
    cout<<val<<" ";
}