#include<stdio.h>
void main()
{
int p,t,r,si;
printf("Enter the value for principal amount\n");
printf("Enter the value for time\n");
printf("Enter the value for rate of interest\n");
scanf("%d%d%d",&p,&t,&r);
si=(p*r*t)/100;
printf("The simple interest is:%d\n",si);
}
