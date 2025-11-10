#include<stdio.h>
struct Student{
    int id;
    char name[20];
    double cgpa;
};
typedef struct Student stu;
int main(){
    stu s1={1,"Alice",7.7};
    stu *s_ptr=&s1;
    printf("ID : %d\n",s_ptr->id);
    printf("name : %s\n",s_ptr->name);
    printf("CGPA : %.2lf\n",s_ptr->cgpa);
    return 0;
}