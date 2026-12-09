pair<int,int> firstAndLastOccurences(vector<int>&arr,int x){
  int n=arr.size();
  int first=-1,last=-1;
  for(int i=0;i<n;i++){
      if(arr[i]==x){
          if(first==-1) first=i;
          last=i;
      }
  }
  return {first,last};
}
