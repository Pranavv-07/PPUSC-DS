#include<stdio.h>
struct Student 
{
    int ID;
    char name[40];
    int marks[5];
    int total;
    double percentage;
    char grade;
};
int total_sum(int A[],int n)
{
     int t=0;
     for(int i=0;i<n;i++){
        t+=A[i];
     }
     return t;
}
char get_Grade (double percentage){
    if(percentage>90) return 'A';
    else if(percentage>=80) return 'B';
    else if(percentage>=70) return 'C';
    else return 'D';
}
int main(){
    struct Student s1;
    printf("enter ID of student ");
    scanf("%d",&s1.ID);
    printf("enter the name of student");
    scanf("%s",s1.name);
    printf("enter the marks of 5 subjects : ");
    for(int i=0;i<5;i++){
        scanf("%d",&s1.marks[i]);
    }
    s1.total=total_sum(s1.marks,5);
    s1.percentage=s1.total/5;
    s1.grade=get_Grade(s1.percentage);
    printf("ID\tName\ttotal\tPercent\tGrade\n");
    printf("---------------------------------------------\n");
    printf("%d\t%s\t%d\t %.2lf\t %c",s1.ID,s1.name,s1.total,s1.percentage,s1.grade);
    
    return 0;
}