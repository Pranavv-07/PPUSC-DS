#include<stdio.h>
struct Student
{
    int id;
    char name[20];
    double cgpa;


};
void fun(struct Student *s){
    printf("Addrss of the function is : %d\n",s);
    s-> id=101;
}
int  main(){
    struct Student s1={1,"alice",7.9};
    fun(&s1);
    printf("%d",s1.id);
    return 0;
}