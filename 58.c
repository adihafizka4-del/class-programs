#include<stdio.h>
void main()
{
int a[20],i,n;
printf("enter the number elements");
scanf("%d",&n);
printf("enter the elements");
for(i=0;i<n;i++)
{
scanf("%d",&a[i]);
}
printf("the array elements are");
for(i=0;i<n;i++)
{
printf("%d\n",a[i]);
}
}

