#include<stdio.h>
int main()
{
float height,weight,bmi;
printf("input the height in meter");
scanf("%f",&height);
printf("input the weight in kg");
scanf("%f",&weight);
bmi=weight/(height*height);
printf("value of bmi is %f",bmi);
}
