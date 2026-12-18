#include<stdio.h>
void main()
{
float marks;
printf("enter the marks");
scanf("%f",&marks);
if(marks>90)
printf("secured distinction");
else if(marks>80)
printf("secured first class");
else if(marks>70)
printf("secured second class");
else if(marks>60)
printf("secured third class");
else if(marks>50)
printf("pass");
else
printf("fail");
}
