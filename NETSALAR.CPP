#include<stdio.h>
#include<conio.h>
void main()
{/*This program is to calculate net salary.*/
	int a,b;
	clrscr();
	printf("Enter the gross salary");
	scanf("%d", &a);
	b=a+((10*a)/100)-((a*3)/100);
	printf("%d is net salary.\n", b);
	getch();
}