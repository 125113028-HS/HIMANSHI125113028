#include <stdio.h>
int main() {
    printf("Himanshi 125113028\n\n");
    int a=6;
    int *ptr;
    int *pptr;
    ptr=&a;
    pptr=&*ptr;
    printf("Value of a=%d\n", a);
    printf("Value at *ptr=%d\n", *ptr);
    printf("Value at *pptr=%d\n", *pptr);
    return 0;
}