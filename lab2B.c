#include<stdio.h>
void main()
{
int j_1,j_2,j_3,longest;
printf("Enter the length of jump 1,jump 2 and jump 3:\n");
scanf("%d%d%d",&j_1,&j_2,&j_3);
longest=j_1;
if(j_2>longest)
longest=j_2;
if(j_3>longest)
longest=j_3;
printf("The longest jump is:%d\n",longest);
}
