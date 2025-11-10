#include<stdio.h>
#include<stdlib.h>
int *send_array(int A[],int n){
    int *B=(int*)malloc(sizeof(int*)*n);
    printf("memory allocated -> %d\n ",B);
    for(int i=0;i<n;i++){
        B[i]=A[i]*A[i];
    }
    return B;
}
int main()
{
    int A[]={10,20,30,40,50};
    int *B= send_array(A,5);
    for(int i=0;i<5;i++) printf("%d\t",A[i]);
    printf("\n");
    for(int i=0;i<5;i++) printf("%d\t",B[i]);
}
