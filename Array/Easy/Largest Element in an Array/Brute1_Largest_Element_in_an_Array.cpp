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
  sort(arr,arr+n);
  int largest=arr[n-1];
  cout << largest;
  return 0;
}
