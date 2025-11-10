#include<stdio.h>
void print_array_square(int A[],int size){
    for(int i=0;i<size;i++){
        printf("%d ",A[i]*A[i]);
    }
}
int main()
{
    int arr[10]={10,20,30,40,50,60,70,80,90,100};
    print_array_square(arr,10);
}