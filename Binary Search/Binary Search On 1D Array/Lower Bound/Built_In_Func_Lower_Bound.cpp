int lowerBound(vector<int>arr,int n,int x){
  int lb=lower_bound(arr.begin(),arr.end(),x)-arr.begin();
  return lb;
}
