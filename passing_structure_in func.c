#include<stdio.h>
struct Box
{
    int w,h,l;
};


void function(struct Box x)
{
    printf("%d %d %d\n",x.w,x.h,x.l);
}
int main(){
    struct Box b1={7,9,4};
    struct Box b2={11,9,12};
    function(b1);
    function(b2);
    return 0;
}