#include<stdio.h>
#include<stdlib.h>
int compare(const void* a, const void* b) {
  return (*(int*)a - *(int*)b);
}

int main(){
    int arr[5]={3,2,4,1,5};
    
    qsort(arr,5,sizeof(int),compare);
    for(int i=0;i<5;i++)
    {
      printf("%d ",arr[i]);
    }
    return 0;
}