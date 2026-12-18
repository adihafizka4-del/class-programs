#include<stdio.h>
#include<math.h>
#define pi 3.14
void main()
{
int degree,i;
float num,den,x,term,sum=0;
printf("enter the value of degree");
scanf("%d",&degree);
x=(degree*pi)/180;
num=x;
den=1;
i=2;
do
{
term=num/den;
sum=sum+term;
num=-num*x*x;
den=den*i*(i+1);
i=i+2;
}
while(fabs(term)>0.000001);
printf("sum(%d)=%0.2f without using librous function\n",degree,sum);
printf("sum(%d)=%0.2f using librous function\n",degree,sin(x));
}
