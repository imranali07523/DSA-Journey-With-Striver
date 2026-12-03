#include<bits/stdc++.h>
using namespace std;
string largestOddNumber(string s){
  string ans="";
  for(int i=0;i<s.size();i++){
      for(int j=i;j<s.size();j++){
          string temp=s.substr(i,j-i+1);
          int last=temp.back()-'0';
          if(last%2!=0){
              if(temp.size()>ans.size()) ans=temp;
          }  
      }
  }
return ans;
}
int main(){
  string s;
  cout << "Enter Input:";
  cin >> s;
  cout << largestOddNumber(s);
  return 0;
}
