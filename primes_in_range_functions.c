#include<stdio.h>
int is_prime(int n)
{
    int fc=0;
    for(int i=1;i<=n;i++){
        if(n%i==0) fc++;
    }
    return fc==2;
}
void pinar(int a,int b){
    for(int i=a;i<b;i++){
        if(is_prime(i)==1)
        printf("%d ",i);
    }

}
int main(){
    int a,b;
    scanf("%d %d",&a,&b);
    pinar(a,b);
    

}
