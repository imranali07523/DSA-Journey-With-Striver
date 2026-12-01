#include<std/c++.h>
using namespace std;
int main(){
  int n;
  cout << "Enter Size:";
  cin >> n;
  int arr[n];
  for(int i=0;i<n;i++){
      cin >> arr[i];
  }
  int largest=arr[n-1];
  int secondlargest;
  for(int i=n-2;i>=0;i--){
      if(arr[i]!=largest){
          secondlargest=arr[i];
          break;
      }
  }
  cout << "The Second Largest is:" << secondlargest;
  return 0;
}
