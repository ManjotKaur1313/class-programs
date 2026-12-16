#include<stdlib.h>
#include<math.h>
#include<stdio.h>
void main()
{
float a,b,c,d,sq_d,root_1,root_2,real,imaginary;
printf("Enter the coefficients of x^2, x and constant:\n"); 
scanf("%f%f%f",&a,&b,&c);
if(a==0)
{
printf("Invalid value");
exit(0);
}
d=(b*b)-4*a*c;
if(d>0)
{
printf("Real and distinct roots\n");
sq_d=sqrt(d);
root_1=(((-b)+sq_d)/2*a);
root_2=(((-b)-(sq_d))/2*a);
printf("Root 1 is:%.2f\n",root_1);
printf("Root 2 is:%.2f\n",root_2);
}
else if(d==0)
{
printf("Real and equal roots\n");
root_1=((-b)/2*a);
printf("The root is:%.2f\n",root_1);
}
else
{
printf("Complex and imaginary roots\n");
real=((-b)+sqrt(fabs(d)))/(2*a);
imaginary=((-b)-sqrt(fabs(d)))/(2*a);
printf("Root 1 is:%.2f+i%.2f",real,imaginary);
printf("Root 2 is:%.2f-i%.2f",real,imaginary);
}
}
