#include<bits/stdc++.h>
using namespace std;
int BinarySearch(int arr[],int n,int target,int low,int high){
  if(low>high) return -1;
  int mid=(low+high)/2;
  if(arr[mid]==target) return mid;
  else if(arr[mid]<target) return BinarySearch(arr,n,target,mid+1,high);
  else return BinarySearch(arr,n,target,low,mid-1);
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
  int low=0,high=n-1;
  cout << "The Target found at index : " << BinarySearch(arr,n,target,low,high);
  return 0;
}
