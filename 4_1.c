#include <stdio.h>
int swap(int *p, int *q);
int main() {
    printf("Himanshi 125113028\n\n");
    int a,b;
    printf("Enter 1st number:");
    scanf("%d", &a);
    printf("Enter 2nd number:");
    scanf("%d", &b);
    printf("%d %d\n", a,b);
    swap(&a,&b);
    printf("%d %d", a,b);
    return 0;
}
 int swap(int *p, int *q) {
    int temp;
    temp=*p;
    *p=*q;
    *q=temp;
    return (*p,*q);
}