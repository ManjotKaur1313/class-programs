#include<stdio.h>
int main()
{
float side1,side2,side3;
printf("Enter the sides:\n");
scanf("%f%f%f",&side1,&side2,&side3);
if((side1+side2>side3)&&(side2+side3>side1)&&(side3+side1>side2))
{
if(side1==side2&&side2==side3)
{
printf("Equilteral triangle\n");
}
else if(side1==side2||side2==side3||side3==side1)
{
printf("Isosceles triangle\n");
}
else if(side1!=side2&&side2!=side3&&side3!=side1)
{
printf("Scalene triangle\n");
}
else
{
printf("Error: The input is not correct\n");
}
return 0;
}
}
