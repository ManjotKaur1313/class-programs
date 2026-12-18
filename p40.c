#include<stdio.h>
void main()
{
int num_1,num_2,num_3,small;
printf("Enter the three numbers:\n");
scanf("%d%d%d",&num_1,&num_2,&num_3);
if(num_1<num_2)
{
if(num_1<num_3)
{
small=num_1;
}
else
{
small=num_3;
}
}
else
{
if(num_2<num_3)
{
small=num_2;
}
else
{
small=num_3;
}
}
printf("Smallest number:%d\n",small);
}
