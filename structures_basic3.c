#include<stdio.h>
struct Book
{  
    int ID;
    char name[40];
    char author[40];
    int year;
    double price;
    int pages;

};
int main(){
    struct Book B1,B2,B3;
    printf("enter the book ID,Name,Author,Year of publication,Price,Pages of Book 1: ");
    scanf("%d %s %s %d %lf %d",&B1.ID,&B1.name,&B1.author,&B1.year,&B1.price,&B1.pages);
    printf("-----------------------------------------------------------------------------\n");
    printf("enter the book ID,Name,Author,Year of publication,Price,Pages of Book 2: ");
    scanf("%d %s %s %d %lf %d",&B2.ID,&B2.name,&B2.author,&B2.year,&B2.price,&B2.pages);
   
    printf("-----------------------------------------------------------------------------\n");
    printf("enter the book ID,Name,Author,Year of publication,Price,Pages of Book 3: ");
    scanf("%d %s %s %d %lf %d",&B3.ID,&B3.name,&B3.author,&B3.year,&B3.price,&B3.pages);


    printf("ID\tNAME\tAUTHOR NAME\tYEAR OF PUBLICATION\tPRICE\tPAGES:")
    printf("-----------------------------------------------------------------------------\n");
    printf("%d\t%s\t%s\t%d\t%.2lf\t%d\n",B1.ID,B1.name,B1.author,B1.year,B1.price,B1.pages);
    printf("%d\t%s\t%s\t%d\t%.2lf\t%d\n",B2.ID,B2.name,B2.author,B2.year,B2.price,B2.pages);
    printf("%d\t%s\t%s\t%d\t%.2lf\t%d\n",B3.ID,B3.name,B3.author,B3.year,B3.price,B3.pages);
    
    return 0;
}