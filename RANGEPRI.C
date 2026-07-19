#include<stdio.h>
#include<conio.h>
int main()
{
int start,end,i,j,flag;
clrscr();
printf("Enter the starting range:");
scanf("%d",&start);
printf("Enter the ending range:");
scanf("%d",&end);
for(i=start;i<=end;i++){
flag=1;
if(i<=1){
flag=0;
}
else{
for(j=2;j<=i/2;j++){
if(i%j==0){
flag=0;
break;
}
}

if(flag==1)
{
printf("%d\n",i);
}
}
}
getch();
return 0;
}