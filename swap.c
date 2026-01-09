#include<stdio.h>
void swap(int*x,int*y)
{
    int temp;
    temp=*x;
    *x=*y;
    *y=temp;
}
int main()
{
    int a=10;
    int b=20;
    printf("before swapping: %d %d",a,b);
    swap(&a,&b);
    printf("after swapping: %d %d",a,b);
}
