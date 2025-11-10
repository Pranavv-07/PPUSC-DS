#include<stdio.h>
int linear_search(int arr[],int index;int n,int x){
  if(index==n) return -1;
  else if ( arr[index]==x)
            return index;
else 
    return linear_search(arr,index+1,n,x);
}
int main(){
    int n;
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    int x;
    scanf("%d",&x);
    int m=linear_search(arr,0,n,x);
    printf("%d",m);
    
    return 0;
}