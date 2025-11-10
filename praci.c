#include <stdio.h>
#include<string.h>
#include<stdlib.h>

int compare(const void* a,const void *b)
{
    return (*(int*)a-*(int*)b);
}

int main() {
    int arr[]={5,4,3,2,1};
    qsort(arr,5,sizeof(int),compare);
    for(int i=0;i<5;i++)
    {
        printf("%d ",arr[i]);
    }


    return 0;
}