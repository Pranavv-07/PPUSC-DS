#include<stdio.h>
void print_array(int arr[],int n){
	int i;
	for(i=0;i<n;i++){
		printf("%d ",arr[i]);
	}
	printf("\n");
}
void insertion_sort(int arr[],int n){
    int passes;
    for(int i=0;i<n;i++){
        int key=arr[i],j=i-1;
        while(j>=0&&key<arr[j]){
            arr[j+1]=arr[j];
            j--;

        }
        arr[j+1]=key;
        passes++;
        
         }
         print_array(arr,n);
         printf("total passes : %d",passes);
}
    int main(){
	int n;
	scanf("%d",&n);
	int arr[n];
	int i;
	for(i=0;i<n;i++){
		scanf("%d",&arr[i]);
	}
    printf("before sorting : ");
    print_array(arr,n);
    printf("after sorting : ");
    insertion_sort(arr,n);
return 0;

    }