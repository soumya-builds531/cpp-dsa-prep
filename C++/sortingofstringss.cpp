#include<iostream>
#include<string>
#include<vector>
#include<algorithm>
using namespace std;
int main(){
    vector<string>v;
    int n;
    cin>>n;
    for(int i=0;i<n;i++){
        string s;
        cin>>s;
        v.push_back(s);
    }
    sort(v.begin(),v.end(),[](auto &a,auto &b){
        if(a.size()==b.size()) return a<b;
        return a.size()<b.size();

    });
    for(auto val:v){
        cout<<val<<"\n";
    }
}