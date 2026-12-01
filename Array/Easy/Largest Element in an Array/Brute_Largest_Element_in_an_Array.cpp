#include<bits/stdc++.h>
using namespace std;
int main(){
  int n;
  int arr[n];
  cout << "Enter Size:";
  cin >> n;
  for(int i=0;i<n;i++){
      cin >> arr[i];
  }
  int largest=arr[0];
  for(int i=1;i<n;i++){
      if(arr[i]>largest){
          largest=arr[i];
      }
  }
  cout << "The largest is: << largest;
  return 0;
}
