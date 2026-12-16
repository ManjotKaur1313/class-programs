#include<stdio.h>
void swap_val(int x,int y)
{
int temp;
temp=x;
x=y;
y=temp;
printf("Bed nos. after swapping using Call by Value\n");
printf("Bed 1 =%d\t,Bed 2 =%d\n",x,y);
}
void swap_ref(int *x,int *y)
{
int temp;
temp=*x;
*x=*y;
*y=temp;
}
void main()
{
int x,y;
printf("Enter the bed nos. of 2 patients\n");
scanf("%d%d",&x,&y);
printf("Original Ptient Bed Assignment\n");
printf("Bed 1 =%d\t,Bed 2 =%d\n",x,y);
printf("\nDemonstrating Call by Value\n");
swap_val(x,y);
printf("\nDemonstrating Cll by Reference\n");
swap_ref(&x,&y);
printf("Bed nos. after swapping using Call by Reference\n");
printf("Bed 1 =%d\t,Bed 2 = %d\n",x,y);
}
