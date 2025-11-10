#include<stdio.h>
#include<string.h>
struct Employee {
    int ID;
    char Name[40];
    int Age;
    int salary;
    char organization[30];

};
typedef struct Employee employee;
void print_employee(employee e[],int n){
    printf("ID\tName\tAge\tSalary\torg\n");
    printf("-----------------------------------------\n");
    for(int i=0;i<n;i++){
        printf("%d\t%s\t%d\t%d\t%s\n",e[i].ID,e[i].Name,e[i].Age,e[i].salary,e[i].organization);
    }
}
void bubble_sort_ID(employee e[],int n){
    for(int i=0;i<n;i++){
        for(int j=0;j<n-1;j++){
            if(e[j].ID>e[j+1].ID){

            employee temp=e[j];
            e[j]=e[j+1];
            e[j+1]=temp;
        }
    }
    
    }
    
    
}
void bubble_sort_Age(employee e[],int n){
    for(int i=0;i<n;i++){
        for(int j=0;j<n-1;j++){
            if(e[j].Age>e[j+1].Age){

            employee temp=e[j];
            e[j]=e[j+1];
            e[j+1]=temp;
        }
    }
    
    }
    
    
}
void bubble_sort_nameoforg(employee e[],int n){
    for(int i=0;i<n;i++){
        for(int j=0;j<n-1;j++){
            if(strcmp(e[j].organization,e[j+1].organization)>0){
                
            employee temp=e[j];
            e[j]=e[j+1];
            e[j+1]=temp;
        }
    }
    
    }
    
    
}
int main(){
    employee e[3]={{7,"Alice",25,50000,"T-Hub"},{1,"Bob",28,45000,"Google"},{3,"Charlie",22,70000,"Microsoft"}};
   printf("Given Data : \n");
    print_employee(e,3);
    printf("--------------------------------------\n");
    printf("sorting based on ID:\n");
    bubble_sort_ID(e,3);
    print_employee(e,3);
    printf("--------------------------------------\n");
    printf("sorting based on AGE:\n");
    bubble_sort_Age(e,3);
    print_employee(e,3);
    printf("-----------------------------------------\n");
    printf("sorting based on Organization:\n");
    bubble_sort_nameoforg(e,3);
    print_employee(e,3);
    printf("----------------------------------------------\n");
    




    return 0;
}