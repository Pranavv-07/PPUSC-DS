#include<stdio.h>
int get_max(int arr[],int n){
    int max=arr[0];
    for(int i=0;i<n;i++){
       if (max<arr[i])
        max=arr[i];
        
    }
    return max;
}
void print_array(int arr[],int n){
	int i;
	for(i=0;i<n;i++){
		printf("%d ",arr[i]);
	}
	printf("\n");
}
void radix_sort(int arr[],int n){
    int max= get_max(arr,n);
    int buckets[10][n];
    while (max){
        int e=1;
        int count[10]={0};

        for(int i=0;i<n;i++){
            int pos=(arr[i]/e)%10;
            buckets[pos][count[pos]]=arr[i];
            count[pos]++;
        }
        int c=0;
        for (int  i = 0; i < n; i++)
        {
           for (int j = 0; i <count[i];j++)
           {
            arr[c]=buckets[i][j];
            c+=1;
           }
           
        }
        
        e*=10;
        max/=10;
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
    radix_sort(arr,n);
   
    return 0;

}