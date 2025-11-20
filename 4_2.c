#include <stdio.h>
int main() {
    printf("Himanshi 125113028\n\n");
    int a[]={2,3,7,9,4,1,4};
    int* ptr;
    ptr=a;
    int sum=0;
    int n= sizeof(a)/sizeof(a[0]);
    for(int i=0;i<n;i++) {
        sum+=*(ptr+i);
    }
    printf("Sum of array elements is %d", sum);
    return 0;
}