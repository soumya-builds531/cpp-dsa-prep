#include<iostream>
#include<stack>
using namespace std;
int main(){
   stack<char>s;
   string brackets;
   getline(cin,brackets);
   for(int i=0;i<brackets.size();i++){
    char ch=brackets[i];
    if(ch=='('||ch=='{'||ch=='[')
    s.push(ch);
    else if(ch==')'||ch=='}'||ch==']'){
        if(s.empty()) {cout<<"unbalanced";return 0;}
        if ((ch == ')' && s.top() == '(') ||
                (ch == '}' && s.top() == '{') ||
                (ch == ']' && s.top() == '[')) {
                s.pop();
        }
   }
   else{
   cout<<"unbalanced";
   return 0;;
   }
}
if(s.empty()) cout<<"balanced";
else cout<<"unbalanced";
    
}