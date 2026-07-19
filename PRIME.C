#include<stdio.h>
#include<conio.h>
int main()
{
int n,i,div;
clrscr();
printf("Enter n:");
scanf("%d",&n);
if(n<=0)
{
printf("Not a prime number");
}
else{
for(i=2;i<n;i++)
{
if(n%i==0){
div++;
break;
}
}
if(div==0){
printf("prime number");
}
else{
printf("Not a prime number");
}
}
getch();
return 0;
}