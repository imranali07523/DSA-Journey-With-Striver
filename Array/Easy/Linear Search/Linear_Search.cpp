#include<bits/stdc++.h>
using namespace std;
int main(){
  int n;
  cout << "Enter Size:";
  cin >> n;
  int arr[n];
  for(int i=0;i<n;i++){
      cin >> arr[i];
  }
  int target;
  cout << "Enter Target:";
  cin >> target;
  for(int i=0;i<n;i++){
      if(arr[i]==target){
          return target;
      }
  }
  return -1;
}
