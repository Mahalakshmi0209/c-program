#include<stdio.h>
#include<string.h>
struct book
{
    int no;
    char author[50];
    float price;
};
int main()
{
    struct book avengers;
    avengers.no=7;
    strcpy(avengers.author,"marvelstudio");
    avengers.price=345.68;
    printf("%d\n",avengers.no);
    printf("%s\n",avengers.author);
    printf("%f\n",avengers.price);
}

