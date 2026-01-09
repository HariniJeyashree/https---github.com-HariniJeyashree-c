#include<stdio.h>
#include<string.h>

union book{
    int no;
    char author[50];
    float price;
};

int main(){
    union book avengers;
    avengers.no=7;
    strcpy(avengers.author, "Stan Lee");
    avengers.price=345.28;

    printf("%d\n", avengers.no);
    // printf("%s\n", avengers.author);
    // printf("%.2f\n", avengers.price);
}