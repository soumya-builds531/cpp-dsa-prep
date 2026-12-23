#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int typeofarray(vector<int>&arr){
    int up=0;
    int down=0;
    for(int i=0;i<arr.size()-1;i++){
        if(arr[i]>arr[i+1])
        down++;
        if(arr[i]<arr[i+1])
        up++;
    }
    if(down==0) return 1;
    if(up==0) return 2;
    if(arr[0]>arr[arr.size()-1]) return 3;
    return 4;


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
    int x=typeofarray(a);
    cout<<x;
    return 0;
}