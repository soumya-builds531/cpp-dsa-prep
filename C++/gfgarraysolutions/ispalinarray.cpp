#include<iostream>
#include<vector>
using namespace std;
bool ispalinarr(vector<int>&arr){
    int n=arr.size();
    int m=0;
    for(int i=0;i<n;i++){
        int a,b=0;
        int c=arr[i];
        while(arr[i]!=0){
        a=arr[i]%10;
        arr[i]=arr[i]/10;
        b=b*10+a;
        }
        if(b==c){
            m+=1; 
        }


    }
    if(m==n) return true;
    else return false;
}
int main(){
    int n;
    cin>>n;
    vector<int>arr(n);
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    bool v=ispalinarr(arr);
    cout<<boolalpha<<v;
}