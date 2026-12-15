#include<iostream>
#include<vector>
using namespace std;
vector<int>getalternatives(vector<int>&arr){
    int n=arr.size();
    vector<int>v;
    for(int i=0;i<n;i++){
        if(i%2==0)
        v.push_back(arr[i]);
    }
    return v;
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
   vector<int>vec= getalternatives(a);
   for(auto val:vec)
   cout<<val<<" ";

}