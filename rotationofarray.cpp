#include<iostream>
using namespace std;
int main(){
    int arr[10]={1,2,3,4,5,6,7,8,9,10};
    //left rotation by 1
    int first=arr[0];
    for(int i=0;i<9;i++){
        arr[i]=arr[i+1];

    }
    arr[9]=first;
    for(auto x:arr)
    cout<<x<<" ";
    cout<<endl;

    //left rotation by 3
   int brr[10]={1,2,3,4,5,6,7,8,9,10};
   int b[3]={brr[0],brr[1],brr[2]};
   for(int i=0;i<7;i++){
    brr[i]=brr[i+3];
   }
   for(int i=7;i<=9;i++){
    brr[i]=b[i-7];
   }
   for(auto x:brr)
    cout<<x<<" ";
    cout<<endl;

    //right rotation by 1
    int crr[10]={1,2,3,4,5,6,7,8,9,10};
    int last=crr[9];
    for(int i=9;i>0;i--){
        crr[i]=crr[i-1];

    }
    crr[0]=last;
    for(auto x:crr)
    cout<<x<<" ";
    cout<<endl;

    //right rotate by 3;
    int drr[10]={1,2,3,4,5,6,7,8,9,10};
    int c[3]={drr[7],drr[8],drr[9]};
    for(int i=9;i>2;i--){
        drr[i]=drr[i-3];
    }
    for(int i=0;i<3;i++){
        drr[i]=c[i];
    }
    for(auto x:drr)
    cout<<x<<" ";
    cout<<endl;


}
