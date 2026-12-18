#include<stdio.h>
void main()
{
int semester;
printf("Enter the semester number :\n");
scanf("%d",&semester);
switch(semester)
{
case 1:
printf("First\n");
break;
case 2:
printf("Second\n");
break;
case 3:
printf("Third\n");
break;
default:
printf("Invalid Input\n");
break;
}
}
