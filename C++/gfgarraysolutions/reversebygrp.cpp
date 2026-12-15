#include <iostream>
#include <vector>
#include<algorithm>
using namespace std;
void reverseInGroups(vector<int> &arr, int k){
    int n=arr.size();
    for(int i=0;i<n;i+=k){
        int left=i;
        int right=min(i+k-1,n-1);
        while(left<right){
            swap(arr[left],arr[right]);
            left++;
            right--;
        }
    }
    return;
}
int main(){
    int n,k;
    cin>>k;
    cin>>n;
    vector<int>a;
    for(int i=0;i<n;i++){
        int number;
        cin>>number;
        a.push_back(number);
    }
    reverseInGroups(a,k);
    for(auto array:a){
        cout<<array<<" ";
    }

}