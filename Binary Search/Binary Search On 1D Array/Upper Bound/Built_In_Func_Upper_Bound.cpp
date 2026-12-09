int upperBound(vector<int>arr,int n,int x){
  int ub=upper_bound(arr.begin(),arr.end(),x)-arr.begin();
  return ub;
}
