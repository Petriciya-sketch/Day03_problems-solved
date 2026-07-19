#include<stdio.h>
#include<conio.h>
int main(){
    int i,n, sq=1,sum=0;
    clrscr();
    printf("Enter n:");
    scanf("%d",&n);
    for(i=1;i<=n;i++){
        sq=i*i;
        printf("%d",sq);
        sum+=sq;

    }
    printf("Sum of Squares upto %d is %d"n,sum);
    getch();
    return 0;
}