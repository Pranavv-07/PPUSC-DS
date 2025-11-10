#include<stdio.h>
int fun(int n){
    if(n==0) return ;
fun(n/2);
printf("%d",n%2);
}
int main(){
    int n=2;
    fun(n);
    retunrn 0;
}