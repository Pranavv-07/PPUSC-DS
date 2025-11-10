#include<stdio.h>
  int binary_search (int arr[],int n,int key)
  {
      int low=0,high=n-1;
      while(low<=high){
          int mid=(low+high)/2;
          if(arr[mid]==key) return mid;
          else if (arr[mid]>key)high=mid-1;
          else low=mid+1;

      }
      return -1;
  }
int main(){
    int n;
    scanf("%d",&n);
    int arr[n];
  for(int i=0;i<n;i++)
  { 
    scanf("%d",&arr[i]);
  }
  int key;
  scanf("%d",&key);

 int m= binary_search(arr,n,key);
 printf("%d",m);
    
    return 0;
}