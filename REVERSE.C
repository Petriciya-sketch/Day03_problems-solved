#include<stdio.h>
#include<conio.h>
int main()
{
int num,digit,rev=0;
clrscr();
printf("Enter a number:");
scanf("%d",&num);
while(num>0){
digit=num%10;
rev=rev*10+digit;
num/=10;
}
printf("Reversed_number:%d",rev);
getch();
return 0;
}
