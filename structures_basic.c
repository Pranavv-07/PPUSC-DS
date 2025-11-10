#include<stdio.h>
struct Employee
{
    int id;
    char name[40];
    int age;
};
int main(){
    struct Employee e1 ={355,"Pranav",18};
    struct Employee e2={2,"bob",19};
    struct Employee e3={name:"hello",age:19,id:21};
    printf("ID\tName\tAge\n");
    printf("------------------------------\n");
    printf("%d\t%s\t%d\n",e1.id,e1.name,e1.age);
    printf("%d\t%s\t%d\n",e3.id,e3.name,e3.age);
    printf("%d\t%s\t%d",e2.id,e2.name,e2.age);
    

    
    return 0;
}