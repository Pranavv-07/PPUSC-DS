#include<stdio.h>
void print_array(int a[],int index,int size){
    if(index==size) return;
    printf("%d ",a[index]);
    print_array(a,index+1,size);
}
int main(){
    int a[5]={10,20,30,40,50};
    print_array(a,0,5);
    
    return 0;
}