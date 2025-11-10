#include<stdio.h>
int linear_search(int arr[],int n,int x){
        for(int i=0;i<n;i++){
        if(arr[i]==x) 
        return i;
    }
    return -1;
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
    int m=linear_search(arr,n,x);
    printf("%d",m);
    
    return 0;
}