#include<stdio.h>
void merge(int A[],int m,int B[],int n){
    int res[m+n];
    int i=0,j=0,k=0;
    while(i<m && j<n)
    {
        if(A[i]<=B[j]){     
        res[k]=A[i];
        i++;
        k++;
        }
    
    else{  
        res[k]=B[j];
    j++;
    k++;
    }


    }
    while(i<m){
        res[k]=A[i];
        i++;
        k++;
    }
    while(j<n)
    res[k]=res[j];
    j++;
    k++;
    for(int k=0;k<n+m;k++){
        printf("%d ", res[k]);
    }
}
int main(){
    int A[]={11,24,41,52,146};
    int B[]={7,13,19,33,44,59,106};
    merge(A,5,B,7);
    return 0;
}