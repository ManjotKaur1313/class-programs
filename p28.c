#include<stdio.h>
void main()
{
int n_10,n_20,n_50,n_100,total_amt;
printf("Enter the no. of notes put in piggy bank for 10rs,20rs,50rs and 100rs:\n");
scanf("%d%d%d%d",&n_10,&n_20,&n_50,&n_100);
total_amt=(n_10*10)+(n_20*20)+(n_50*50)+(n_100*100);
printf("The total amount saved by Tanzeer is :%d\n",total_amt);
}
