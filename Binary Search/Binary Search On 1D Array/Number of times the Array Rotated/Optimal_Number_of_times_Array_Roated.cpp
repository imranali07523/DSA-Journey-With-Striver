int kRoatation(vector<int>&arr,int n){
  int low=0,high=n-1,ans=INT_MAX,index=-1;;
  while(low<=high){
      int mid=low+(high-low)/2;
      if(arr[low]<=arr[mid]){
          if(arr[low]<ans){
            ans=arr[low];
            index=low;
          }
          low=mid+1;
      }else{
          if(arr[mid]<ans){
            ans=arr[mid];
            index=mid;
          }
          high=mid-1;
      }
  }
  return index;
}
          
