#include<stdio.h>
#include<string.h>
void main()
{
char firstname[1000],initialname[1000],name[1000];
int i=0,j=0,len,limit;
printf("enter the firstname");
scanf("%s",firstname);
printf("enter the initialname");
scanf("%s",initialname);
printf("enter the limit");
scanf("%d",&limit);


while(firstname[i]!='\0')
{
name[i]=firstname[i];
i++;
}
firstname[i]=' ';
i++;


while(initialname[j]!='\0')
{
name[i]=initialname[j];
j++;
i++;
}
name[i]='\0';

while(name[len]!='\0')
{
len++;
}
printf("combined name%s",name);
printf("length name%d",len);
if(len<=limit)
printf("name fits to the wrist band");
else
printf("does not fit");
}
