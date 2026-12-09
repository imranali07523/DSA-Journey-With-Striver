pair<int,int> firstAndLastOccurences(vector<int>&arr,int x){
  int n=arr.size();
  int lb=lower_bound(arr.begin(),arr.end(),x)-arr.begin();
  if(lb==n || arr[lb]!=x) return {-1,-1};
  return {lb,upper_bound(arr.begin(),arr.end(),x)-arr.begin()-1};
}
