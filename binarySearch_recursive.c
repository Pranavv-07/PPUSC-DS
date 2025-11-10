#include<stdio.h>
int binary_search(int a[],int low,int high,int key)
{
    if (low>high) return -1;
    else { 
        int mid=(low+high)/2;
        if(a[mid]==key) return mid;
        else if(a[mid]>key)
            return binary_search(a,low,mid -1,key);
        else  
        return binary_search(a,mid + 1,high,key);
    }

  }
  int main(){
    int n;
    scanf("%d",&n);
     int y;
      scanf("%d",&y);
    int arr[n];
  for(int i=0;i<n;i++)
  { 
    scanf("%d",&arr[i]);
  } 
      while(y--){
  int key;
  scanf("%d",&key);

 int m= binary_search(arr,0,n-1,key);
    if(m!=-1){
        printf("YES\n");
    }
      else printf("NO\n");
      }

    
    return 0;
}