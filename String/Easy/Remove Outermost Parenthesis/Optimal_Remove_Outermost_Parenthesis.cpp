#include<bits/stdc++.h>
using namespace std;
string removeOuterParenthesis(string s){
  string ans="";
  int depth=0;
  for(char ch:s){
      if(ch=='('){
          if(depth>0){
              ans+=ch;
          }
          depth++;
      }else{
          depth--;
          if(depth>0) ans+=ch;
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
