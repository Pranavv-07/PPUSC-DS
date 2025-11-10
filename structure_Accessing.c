#include<stdio.h>
struct Student 
{
    int id;
    char name;
    int age;
};
int main(){
    struct Student stu[5];
    for(int i=0;i<5;i++){
        scanf("%d %s %d",&stu[i].id,&stu[i].name,&stu[i].age);
    }
        printf("ID\tName\tAge\n");
        printf("-----------------------------------------------");
        for(int i=0;i<5;i++){
        printf("%d\ t%s\t%d\n",stu[i].id,stu[i].name,stu[i].age);
        }


   
    return 0;
}