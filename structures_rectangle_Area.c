#include<stdio.h>
struct rectangle
{
	int l,b,area,perimeter;
};
int main()
{
	struct rectangle r1,r2;
		printf("Enter length of r1 : ");
		scanf("%d",&r1.l);
		printf("Enter breadth of r1 : ");
		scanf("%d",&r1.b);
		printf("Enter length of r2 : ");
		scanf("%d",&r2.l);
		printf("Enter breadth of r2 : ");
		scanf("%d",&r2.b);
		r1.area = r1.l * r1.b;
		r1.perimeter = 2 *(r1.l+r1.b);
		r2.area = r2.l * r2.b;
		r2.perimeter = 2 *(r2.l+r2.b);
		printf("Length\tBreadth\tArea\tPerimeter\n ");
		printf("------------------------------------------\n");
		printf("%d\t%d\t%d\t%d\n",r1.l,r1.b,r1.area,r1.perimeter);
		printf("%d\t%d\t%d\t%d\n",r2.l,r2.b,r2.area,r2.perimeter);

		

}