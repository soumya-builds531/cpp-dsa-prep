#include<iostream>
#include<set>
using namespace std;
int main(){
    long long q;
    set<long long>set;
    cin>>q;
    while(q--){
        int y;
        cin>>y;
        long long x;
        cin>>x;
        
        if(y==1){
            set.insert(x);
        }
        if(y==2){
          auto it=set.find(x);
           if(it!=set.end()){
            set.erase(it);
           }

        }
        if(y==3){
          auto it =set.find(x);
          if(it!=set.end()) cout<<"YES\n";
          else cout<<"NO\n";

        }



    }
}