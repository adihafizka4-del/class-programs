#include<stdio.h>
int main()
{
inta[20],sum=0,esum=0,0sum=0,n,i,j;
printf("enter the array size");
scanf("%d",&n);
printf("enter the array elements\n");
for(i=0;i<n;i++)
{
scanf("%d",&a[i]);
}
for(i=0;i<n;i++)
{
sum=sum+a[i];if((a[i]%2)==0)
esum=esum+a[i];
else 0sum=0sum+a[i];
}
printf("the sum of all numbers is%d\n",sum);
printf("the sum of even numbers is%d\n",esum);
printf("the sum of odd numbers is%d\n",0sum);
return0;
}

