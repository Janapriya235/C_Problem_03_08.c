#include<stdio.h>
int main(){
    int n,fac = 1, i;
    printf("Enter a number");
    scanf("%d",&n);
    if(n<0)
    {
        printf("Failure");
    }
    if(n>=0)
    {
    for(i = 1;i<=n;i++)
    fac *= i;
    }
    printf("%d",fac);
}