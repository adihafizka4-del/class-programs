#include<stdio.h>
void swap(inta,intb);
int main()
{
int x=10,y=20;
swap(x,y);
printf("after%d%d\n",x,y);
return 0;
}
void swap(inta,intb);
{
int temp=a;
a=b;
b=temp;
}
