#include<bits/stdc++.h>
using namespace std;
string reverseWords(string s){
  stringstream ss(s);
  string word;
  vector<string> v;
  while (ss >> word){
      v.push_back(word);
  }
  string ans="";
  for(int i=v.size()-1;i>=0;i--){
      ans+=v[i];
      if(i!=0) ans+=" ";
  }
  return ans;
}
int main(){
  string s;
  cout << "Enter Input:";
  getline(cin,s);
  cout << reverseWords(s);
  return 0;
}
      
