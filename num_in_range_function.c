#include<stdio.h>
void num_between(int a, int b)
{
    for(int i=a;i<b;i++){
        printf("%d\n",i);
    }
}
int main(){
    int a,b;
    scanf("%d%d",&a,&b);
    num_between(a,b);
    return 0;

}