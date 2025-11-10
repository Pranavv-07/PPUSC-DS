#include<stdio.h>
struct Employee {
    int ID;
    char Name[40];
    int Age;
    int salary;
    char organization[30];

};
int main(){
    struct Employee e[3]={7,"Alice",25,50000,"T-Hub"},{1,"Bob",28,45000,"Google"},{3,"Charlie",22,70000,"Microsoft"};
    return 0;
}