#include<bits/stdc++.h>
using namespace std;
string removeOuterParenthesis(string s){
  stack<char> st;
  string ans="";
  for(char ch:s){
      if(ch=='('){
            if(!st.empty()){
                ans+=ch;
            }
            st.push(ch);
      }else{
            st.pop();
            if(!st.empty()) ans+=ch;
      }
  }
return ans;
}
int main(){
  string s;
  cout << "Enter Expression:";
  cin >> s;
  cout << removeOuterParenthesis(s);
  return 0;
}
