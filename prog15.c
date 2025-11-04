// conditional operator			? :    print the biggest of 2 values 
/*#include <stdio.h>
void main()
{
	int num1, num2;
	printf("enter 2 values : ");
	scanf("%d%d",&num1,&num2);
	printf("\n %d",(num1>num2)?num1:num2);
}*/
#include<stdio.h>
void main()
{

  int a,b,c,big;
  printf("Enter 3 values ");
  scanf("%d %d %d ",&a,&b,&c);
  big = (a>b && a>c) ? a : (b>c) ? b : c;
  printf("\n biggest value is %d ",big);

}









