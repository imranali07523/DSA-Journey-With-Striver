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
  int largest=arr[0];
  for(int i=1;i<n;i++){
      if(arr[i]>largest){
          largest=arr[i];
      }
  }
  int secondlargest=INT_MIN;
  for(int i=0;i<n;i++){
      if(arr[i]>secondlargest && arr[i]!=largest){
              secondlargest=arr[i];
      }
  }
  cout << "The Second Largest is:" << secondlargest;
  return 0;
}
