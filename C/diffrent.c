#include<stdio.h>
#include<stdlib.h>
#include<string.h>

int add(int a, int b)
{
    return a + b;
}

int multiply(int a, int b)
{
    return a * b;
}

int main(){
    int n = 120;
    int m = 240;

    int (*ptr1)(int , int) = add;
    int (*ptr2)(int , int) = multiply;

    int result_add =ptr1(n,m);
    int result_mult = ptr2(n,m);

    printf("%d",result_add);
    printf("%d",result_mult);


    return 0;
}