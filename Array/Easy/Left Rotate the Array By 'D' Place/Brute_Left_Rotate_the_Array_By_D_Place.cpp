#include<bits/stdc++.h>
using namespace std;
void left(int arr[],int n,int d){
  d=d%n;
  int temp[d];
  for(int i=0;i<d;i++){
      temp[i]=arr[i];
  }
  for(int i=d;i<n;i++){
      arr[i-d]=arr[i];
  }
  for(int i=n-d;i<n;i++){
      arr[i]=temp[i-(n-d)];
  }
}
int main(){
  int n,d;
  cout << "Enter Size and d shift value:";
  cin >> n >> d;
  int arr[n];
  cout << "Enter "<< n <<"values:";
  for(int i=0;i<n;i++){
      cin >> arr[i];
  }
  left(arr,n,d);
  return 0;
}
