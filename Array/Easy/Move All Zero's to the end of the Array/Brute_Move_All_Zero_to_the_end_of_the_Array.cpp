#include<bits/stdc++.h>
using namespace std;
int main(){
  int n;
  cout << "Enter Size:";
  cin >> n;
  int arr[n];
  cout << "Enter Input:";
  for(int i=0;i<n;i++){
      cin >> arr[i];
  }
  vector<int> temp;
  for(int i=0;i<n;i++){
      if(arr[i]!=0){
        temp.push_back(arr[i]);
      }
  }
  int nz=temp.size();
  for(int i=0;i<temp.size();i++){
      arr[i]=temp[i];
  }
  for(int i=nz;i<n;i++){
      arr[i]=0;
  }
  for(int i=0;i<n;i++){
    cout << arr[i];
  }
 return 0;
}
