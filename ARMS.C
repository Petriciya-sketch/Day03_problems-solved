#include<stdio.h>
#include<conio.h>
int main()
{
int n,digit=0,arm=0,rem,temp,i,x;
clrscr();
printf("Enter n:");
scanf("%d",&n);
temp=n;
while(temp>0){
temp/=10;
digit++;
}
temp=n;
while(temp>0){
rem=temp % 10;
x=1;
for(i=1;i<=digit;i++){
x=x*rem;
}
arm+=x;
temp=temp/10;
}
if(arm==n){
printf("Armstrong Number");
}
else{
printf("Not an Armstrong Number");
}
getch();
return;
}
