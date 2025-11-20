#include <stdio.h>
int main() {
    printf("Himanshi 125113028\n\n");
    int a[]={5,3,4,10,87,9};
    int n=sizeof(a)/sizeof(a[0]);
    int *ptr=a;
    int *mx=&a[0];
    int *mn=&a[0];
    for(int i=0;i<n;i++) {
        if(*mx<=*(ptr+i)) *mx=*(ptr+i);
    }
    printf("largest element in the array=%d\n", *mx);
    for(int i=0;i<n;i++) {
        if(*mn>=*(ptr+i)) *mn=*(ptr+i);
    }
    printf("smallest element in the array=%d\n", *mn);
    return 0;
}