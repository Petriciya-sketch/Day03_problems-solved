#include<stdio.h>
#include<conio.h>
int main()
{
int start,end,temp,sum,digit,rem,i,j,x;
printf("Enter the starting range:");
scanf("%d",&start);
printf("Enter the ending range:");
scanf("%d",&end);
for(i=start;i<=end;i++){
temp=i;
digit=0;
sum=0;
while(temp>0){
digit++;
temp/=10;
}
temp=i;
while(temp>0){
rem=temp%10;
x=1;
for(j=1;j<=digit;j++){
x=x*rem;
}
sum+=x;
temp/=10;
}
if(sum==i){
printf("%d",i);
}
}
getch();
return 0;
}

