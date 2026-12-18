#include<stdio.h>
#include<math.h>
#include<stdlib.h>
void main()
{
float a,b,c,d,root1,root2,real,img;
printf("enter the determinants");
scanf("%f%f%f",&a,&b,&c);
if(a==0)
{
printf("roots are not possible");
exit(0);
}
d=b*b-4*a*c;
if(d>0)
{
printf("roots are real and distinct");
root1=(-b+sqrt(b*b-4*a*c))/2*a;
root2=(-b-sqrt(b*b-4*a*c))/2*a;
printf("root1%f",root1);
printf("root2%f",root2);
}
else if(d==0)
{
printf("roots are real and equal");
root1=(-b)/2*a;
printf("root1=%f",root1);
printf("root2=%f",root2);
}
else
{
printf("roots are complex and imaginary");
real=(-b)/2*a;
img=(sqrt(fabs(d)))/2*a;
printf("root1=%f+i%f",real,img);
printf("root2=%f-i%f",real,img);
}
}
