#include<bits/stdc++.h>
using namespace std;
string reverseWords(string s){
  reverse(s.begin(),s.end());
  int n=s.size();
  int i=0;
  int j=0;
  int start=0;
  while(i<n){
        while(i<n && s[i]==' ') i++;
        if(i>=n) break;
        if(j>0){
            s[j++]=' ';
        }
        start=j;
        while(i<n && s[i]!=' ') s[j++]=s[i++];
        reverse(s.begin()+start,s.begin()+j);
  }
  s.resize(j);
  return s;
}
int main(){
  string s;
  cout << "Enter Input:";
  getline(cin,s);
  cout << reverseWords(s);
  return 0;
}
