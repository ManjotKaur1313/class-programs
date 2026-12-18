#include<math.h>
#include<stdio.h>
void main()
{
int x1,y1,x2,y2,dis,ans;
printf("Enter the values for x1,y1,x2,y2:\n");
scanf("%d%d%d%d",&x1,&y1,&x2,&y2);
dis=((x2-x1)*(x2-x1)+(y2-y1)*(y2-y1));
ans=sqrt(dis);
printf("The euclidian distance is:%d\n",ans);
}
