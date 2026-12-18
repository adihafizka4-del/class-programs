#include<stdio.h>
int main()
{
inta[50],i,n,large,small,large_index,small_index;
printf("\nenter the no of elements");
for(i=0;i<n;i++)
scanf("%d",&a[i]);
large=sma;;=a[0];
for(i=0;i<n;i++)
{
if(a[i]>large)
{
large=a[i];
large_index=i;
}
if(a[i]<small)
{
small=a[i];
small_index=i;
}
}
printf("\nthe smallest element is%d\n",small,small_index);
printf("\nthe largest element is%d found at %d\n",large,large_index);
}

