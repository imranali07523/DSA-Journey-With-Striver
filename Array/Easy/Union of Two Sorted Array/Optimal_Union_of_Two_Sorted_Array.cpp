#include<bits/stdc++.h>
using namespace std;
vector<int> SortedArray(vector<int>nums1,vector<int>nums2){
  int n1=nums1.size();
  int n2=nums2.size();
  int i=0;
  int j=0;
  vector<int>UnionNums;
  while(i<n1 && j<n2){
        if(nums1[i]<=nums2[j]){
            if(UnionNums.size()==0 || UnionNums.back()!=nums1[i]){
                UnionNums.push_back(nums1[i]);
            }
            i++;
        }else{
            if(UnionNums.size()==0 || UnionNums.back()!=nums2[j]){
                UnionNums.push_back(nums2[j]);
            }
            j++;
        }
  }
  while(i<n1){
        if(UnionNums.size()==0 || UnionNums.back()!=nums1[i]){
              UnionNums.push_back(nums1[i]);
        }
        i++;
  }
  while(j<n2){
        if(UnionNums.size()==0 || UnionNums.back()!=nums2[j]){
              UnionNums.push_back(nums2[j]);
        }
        j++;
  }
  return UnionNums;
}
int main(){
  int n1,n2;
  cout << "Enter Size n1 and n2:";
  cin >> n1 >> n2;
  vector<int>nums1(n1),nums2(n2);
  cout << "Enter Element for first vector:";
  for(int i=0;i<n1;i++){
      cin >> nums1[i];
  }
  cout << "Enter Element for second vector:";
  for(int j=0;j<n2;j++){
      cin >> nums2[j];
  }
  vector<int>ans=SortedArray(nums1,nums2);
  for(auto it:ans){
        cout << it;
  }
  return 0;
}
        
