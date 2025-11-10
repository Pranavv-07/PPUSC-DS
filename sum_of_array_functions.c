#include<stdio.h>
void sum_of_array(int size,int arr1[],int arr2[]){
    
    for(int i=0;i<size;i++){
        printf("%d ",arr1[i]+arr2[i]);
    }
}
int main(){
int n;
scanf("%d",&n);
int a[n],b[n];
for(int i=0;i<n;i++)scanf("%d",&a[i]);
for(int i=0;i<n;i++)scanf("%d",&b[i]);
sum_of_array(n,a,b);
}
