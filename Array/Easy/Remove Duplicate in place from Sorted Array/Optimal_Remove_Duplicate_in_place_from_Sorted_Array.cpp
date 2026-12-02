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
  int index=0;
  for(int j=1;j<n;j++){
      if(arr[j]!=arr[index]){
            arr[index+1]=arr[j];
            index++;
      }
  }
  return index+1;
}
