#include<stdio.h>
void main()
{
float height,weight,bmi;
printf("Enter the height and weight of the person :");
scanf("%f%f",&height,&weight);
bmi=weight/(height*height);
printf("The body mass index of the person is:%f\n",bmi);
}
