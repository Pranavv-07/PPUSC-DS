#include<stdio.h>
struct Date
{
    int day;
    int month;
    int year;
};
struct student{
    int id;
    char name[40];
    double cgpa;
    char college[40];
    struct Date dob;
};
int main(){
    struct student s1;
    printf("enter ID: ");
    scanf("%d",&s1.id);
    printf("enter name : ");
    scanf("%s",s1.name);
    printf("enter CGPA:");
    scanf("%lf",&s1.cgpa);
    printf("enter your college : ");
    scanf("%s",s1.college);
    printf("Enter date of birth : ");
    scanf("%d %d %d",&s1.dob.day,&s1.dob.month,&s1.dob.year);
    printf("ID\tName\tCGPA\tCollege\tDOB\n");
    printf("-------------------------------------------------\n");
    printf("%d\t%s\t%.2f\t%s\t%d-%d-%d\n",s1.id,s1.name,s1.cgpa,s1.college,s1.dob.day,s1.dob.month,s1.dob.year);
    printf("-------------------------------------------------\n");
    return 0;

}