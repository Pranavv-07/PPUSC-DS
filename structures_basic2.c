#include<stdio.h>
struct Employee
{
    int id;
    char name[40];
    int age;
};
int main(){
    struct Employee e1,e2;
    printf("enter the ID of e1 :");
    scanf("%d",&e1.id);
    printf("enter the name of e1: ");
    scanf("%s",e1.name);
    printf("enter the age of e1:");
    scanf("%d",&e1.age);
    printf("------------------------------\n");
    printf("enter the ID of e2 :");
    scanf("%d",&e2.id);
    printf("enter the name of e2:");
    scanf("%s",e2.name);
    printf("enter the age of e2:");
    scanf("%d",&e2.age);
    printf("ID\tName\tAge\n");
    printf("------------------------------\n");
    printf("%d\t%s\t%d\n",e1.id,e1.name,e1.age);
    printf("%d\t%s\t%d",e2.id,e2.name,e2.age);

    
    return 0;
}