#include<stdio.h>
#include<conio.h>
main()
{
	int age;
	printf("Enter the age=");
	scanf("%d" ,&age);
	if(age>=18)
	printf("She/He is eligible to vote");
	else
	printf("She/He is not eligible to vote");
	getch();
}
