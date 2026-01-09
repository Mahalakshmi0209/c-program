#include<stdio.h>
int main()
{
    int p,n,r;
    printf("enter a principle");
    scanf("%d",&p);
    printf("enter a number of year");
    scanf("%d",&n);
    printf("enter a rate");
    scanf("%d",&r);
    float a=(p*n*r)/100;
    printf("%f",a);
    return 0;
}