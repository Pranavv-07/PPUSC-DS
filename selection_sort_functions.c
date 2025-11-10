#include<stdio.h>
void print_array(int arr[],int n){
	int i;
	for(i=0;i<n;i++){
		printf("%d ",arr[i]);
	}
	printf("\n");
}
void selection_sort(int arr[],int n){
	int i;
    int passes=0;
	 int min_index=0;
	for( i=0;i<n-1;i++){
		min_index=i;
		int j;
		for( j=i+1;j<n;j++){
			
			if(arr[j]<arr[min_index]){
				min_index=j;
			}
				
		}
        int temp;
				temp=arr[min_index];
				arr[min_index]=arr[i];
				arr[i]=temp;
	printf("pass->%d: ",i+1);	// to print each pass

	print_array(arr,n);
    passes++;
}
printf("total passes are : %d",passes);
}

int main(){
	int n;
	scanf("%d",&n);
	int arr[n];
	int i;
	for(i=0;i<n;i++){
		scanf("%d",&arr[i]);
	}
	selection_sort(arr,n);
    
	
}