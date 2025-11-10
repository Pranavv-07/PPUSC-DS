#include<stdio.h>
#include<math.h>
struct point
{
    int x,y;

};
struct line
{
    struct point p1,p2;

};
double get_length(struct line l)
{
    return sqrt(pow(l.p2.x-l.p1.x,2)+ pow(l.p2.y-l.p1.y,2));
}
void print_line(struct line l){
    printf("Line[(%d,%d),(%d,%d)]\n",l.p1.x,l.p1.y,l.p2.x,l.p2.y);
}
int main(){
    struct line l1={{1,7},{3,4}};
    struct line l2={{3,7},{1,4}};
    print_line(l1);
    print_line(l2);
    printf("----------------------------\n");
    double len1=get_length(l1);
    double len2=get_length(l2);

    if(len1<len2) {
        
    print_line(l2);
    printf("is bigger ");
    }
    else{ print_line(l1);
        printf("is bigger");}


}