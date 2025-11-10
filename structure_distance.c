#include<stdio.h>
#include<math.h>
struct Point
{
    int x,y;

};
double get_distance(struct Point p1,struct Point p2){
    return sqrt(pow(p2.x-p1.x,2)+pow(p2.y-p1.y,2));
    

  }
int main(){
    struct Point p1={2,3};
    struct Point p2={4,3};
    double d=get_distance(p1,p2);
    printf("%.2lf",d);

    
    return 0;
}