#include<bits/stdc++.h>
using namespace std;
string largestOddNumber(string s){
  int lastOdd=-1;
  for(int i=0;i<s.size();i++){
      int digit=s[i]-'0';
      if(digit%2!=0) lastOdd=i;
  }  
  if(lastOdd==-1) return "";
  return s.substr(0,lastOdd+1);
}
int main(){
  string s;
  cout << "Enter Input:";
  cin >> s;
  cout << largestOddNumber(s);
  return 0;
}
