#include<stdio.h>
void print_Array(int*arr,int n  ){
    for(int i=0;i<n;i++){
        printf("%d ",arr[i]);
    }
    printf("\n");
  }
int partition(int *arr,int l , int r){

    int pivot=arr[l];
    int temp[r-l+1];
    int j=0;

    for(int i=l+1;i<=r;i++)
    {
        if(arr[i]<=pivot) temp[j++]=arr[i];
    }
    int pivot_index=l+j;
    temp[j++]=pivot;
    for(int i=0;i<=r;i++)
    {
        if(arr[i]>pivot) temp[j++]=arr[i];
    }
    j=0;
    for(int i=l;i<=r;i++)
    {
        arr[i]=temp[j++];
    }

    return pivot_index;
}
void quick_Sort(int *arr,int l,int r)
{
    if(l<r)
    {
        int p=partition(arr,l,r);
        quick_Sort(arr,l,p-1);
        quick_Sort(arr,p+1,r);
    }
}
int main(){
    int n;
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++) scanf("%d",&arr[i]);
    printf("before sroting");
    print_Array(arr,n);

    quick_Sort(arr,0,n-1);
    printf("after sorting :");
    print_Array(arr,n);
    
    return 0;
}