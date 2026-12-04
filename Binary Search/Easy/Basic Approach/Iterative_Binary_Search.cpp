#include<bits/stdc++.h>
using namespace std;
int BinarySearch(int arr[],int n,int target){
  int low=0;
  int high=n-1;
  while(low<high){
      int mid=(low+high)/2;
      if(arr[mid]==target) return mid;
      else if(arr[mid]<target) low=mid+1;
      else high=mid-1;
  }
  return -1;
}
int main(){
  int n;
  cout << "Enter Size:";
  cin >> n;
  int arr[n];
  cout << "Enter Input(Sorted):";
  for(int i=0;i<n;i++){
      cin >> arr[i];
  }
  int target;
  cout << "Enter Target:";
  cin >> target;
  cout << "Found at index: << BinarySearch(arr,n,target);
  return 0;
}
