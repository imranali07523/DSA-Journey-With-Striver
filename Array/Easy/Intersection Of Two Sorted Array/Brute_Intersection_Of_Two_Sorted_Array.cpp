#include<bits/stdc++.h>
using namespace std;
vector<int> intersection(vector<int>&a,int n,vector<int>&b,int m){
  vector<int>ans;
  int vis[m]={0};
  for(int i=0;i<n;i++){
      for(int j=0;j<m;j++){
          if(a[i]==b[j] && vis[j]==0){
              ans.push_back(a[i]);
              vis[j]=1;
              break;
          }
          if(b[j]>a[j]) break;
      }
  }
  return ans;
}
