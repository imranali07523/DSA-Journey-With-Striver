#include<bits/stdc++.h>
using namespace std;
int main(){
  string s;
  cout << "Enter Input:";
  getline(cin,s);
  string rev=s;
  reverse(rev.begin(),rev.end());
  if(s==rev) cout << "Palindrome";
  else cout << "Not a Palindrome";
  return 0;
}
