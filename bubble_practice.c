#include<stdio.h>
void print_array(int A[],int n)
{
    for(int i=0;i<n;i++){
        printf("%d ",A[i]);
    }
    printf("\n");
}
void bubble_sort(int arr[],int n){
    for(int i=0;i<n;i++){
        int is_swaped=0;
        for(int j=0;j<n-1;j++){
            if(arr[j]>arr[j+1]){
                int temp=arr[j];
                arr[j]=arr[j+1];
                arr[j+1]=temp;
                is_swaped=1;
            }
            if(is_swaped==0){
                break;
            }
        }

    }
    print_array(arr,n);
}
int main(){
    int n;
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]); 
       }
    bubble_sort(arr,n);
    
    
    return 0;
}
