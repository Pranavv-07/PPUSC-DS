#include<stdio.h>
struct student {
	int id;
	char name[20];
	double cgpa;
};
typedef struct student stud;
void read_data(stud *s)
{
	printf("Enter id: ");
	scanf("%d",&s->id);
	printf("Enter name: ");
	scanf("%s",s->name);
	printf("Enter cgpa: ");
	scanf("%lf",&s->cgpa);
}
int main()
{
	stud s1;
	read_data(&s1);
	stud s2;
	read_data(&s2);
	stud s3;
	read_data(&s3);
	printf("%d\t%s\t%.2lf\n",s1.id,s1.name,s1.cgpa);
	printf("%d\t%s\t%.2lf\n",s2.id,s2.name,s2.cgpa);
	printf("%d\t%s\t%.2lf\n",s3.id,s3.name,s3.cgpa);



}