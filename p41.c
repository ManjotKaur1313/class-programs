#include<stdio.h>
void main()
{
int marks;
printf("Enter the marks obtained :\n");
scanf("%d",&marks);
if(marks>90)
{
printf("Distinction\n");
}
else if(marks>80)
{
printf("First Division\n");
}
else if(marks>70)
{
printf("Second Division\n");
}
else if(marks>60)
{
printf("Third Division\n");
}
else if(marks>=50)
{
printf("Pass\n");
}
else
{
printf("Fail\n");
}
}
