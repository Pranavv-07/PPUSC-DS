#include<stdio.h>
#include<stdlib.h>
int cmp(const void *num1,const void *num2){
    int x= *(int *)num1;
    int y= *(int *)num2;
    return x-y;
  }

int main(){
    int n;
    scanf("%d",&n);
    int arr[n];
    int i;
    for(i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }
    qsort(arr,n,sizeof(int),cmp);
    for(i=0;i<n;i++)
    {
        printf("%d ",arr[i]);
    }
    
    return 0;
}