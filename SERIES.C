#include<stdio.h>
#include<conio.h>
int main()
{
int n,i=1,term=0,sum=0;
clrscr();
scanf("%d",&n);
while(i<=n)
{
term=term*10+9;
sum=sum+term;
i++;
}
printf("Sum=%d",sum);
getch();
return 0;
}