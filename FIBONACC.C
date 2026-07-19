#include<stdio.h>
#include<conio.h>
int main(){
int a=0,b=1,n,c,i;
clrscr();
printf("Enter n:");
scanf("%d",&n);
printf("%d %d",a,b);
for(i=1;i<=n-2;i++){

c=a+b;
printf(" %d",c);
a=b;
b=c;
}

getch();
return 0;
}