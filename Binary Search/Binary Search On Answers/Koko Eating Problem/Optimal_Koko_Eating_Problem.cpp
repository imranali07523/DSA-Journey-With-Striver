int maxFunc(vector<int>&arr){
  int maxi=INT_MIN;
  int n=arr.size();
  for(int i=0;i<n;i++){
      maxi=max(maxi,arr[i]);
  }
  return maxi;
}
int calculateTotalHours(vector<int>&arr,int H){
  int totalH=0;
  int n=arr.size();
  for(int i=0;i<n;i++){
    totalH+=ceil((double)arr[i]/(double)H);
  }
  return totalH;
}
int minimumRateToEatBananas(vector<int>&arr,int rate){
  int low=1,high=maxFunc(arr);
  while(low<=high){
    int mid=low+(high-low)/2;
    int totalH=calculateTotalHours(arr,mid);
    if(totalH<=rate) high=mid-1;
    else low=mid+1;
  }
  return low;
}
