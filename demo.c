#include<stdio.h>

int swap(int *a, int *b){
    int *temp=*a;
    *a=*b;
    *b=*temp;
    printf("after swapping a=%d b=%d",*a,*b);
}
int main(){
    int *a,*b;
    printf("enter values:");
    scanf("%d%d",*a,*b);
    printf("before swapping a=%d b=%d\n",&a,&b);
    swap(*a,*b);
}

