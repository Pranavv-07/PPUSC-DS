#include<stdio.h>
struct Point {
 int x,y;
};
typedef struct Point point;
void print_point(point p){
    printf("x : %d & y : %d ",p.x,p.y);
  }
int main(){
    point p1={100,200};
    point p2={300,200};
    print_point(p1);
    print_point(p2);
     
    point temp=p1;
    p1=p2;
    p2=temp;

    printf("after exchange : \n");
    print_point(p1);
    print_point(p2);

    return 0;
}