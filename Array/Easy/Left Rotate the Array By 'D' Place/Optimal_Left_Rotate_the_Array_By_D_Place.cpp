#include<bits/stdc++.h>
using namespace std;
void left(int arr[],int n,int d){
  reverse(arr,arr+d);
  reverse(arr+d,arr+n);
  reverse(arr,arr+n);
}
int main(){
  int n,d;
  cout << "Enter Size and d shift value:";
  cin >> n >> d;
  int arr[n];
  cout << "Enter" << n << "Values:";
  for(int i=0;i<n;i++){
        cin >> arr[i];
  }
  d=d%n;
  left(arr,n,d);
  return 0;
}
