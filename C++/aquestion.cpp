// Given n strings, print each distinct word once, print lengthwise first and then alphabetically. 
#include<iostream>
#include<set>
#include<string>
using namespace std;
int main(){
    int n;
    cin>>n;
    set<pair<int,string>>s;
    for(int i=0;i<n;i++){
        
        string str;
        cin>>str;
        s.insert({str.size(),str});
    }
    for(auto &p:s){
        cout<<p.second<<" "<<endl;
    }

}