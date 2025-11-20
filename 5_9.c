#include <stdio.h>
void callbyval(int val) {
    val=val*2;
    printf("Inside callbyval, value is %d\n", val);
}
void callbyref(int*val) {
    *val*=2;
    printf("Inside callbyref, value is %d\n", *val);
}
int main() {
    printf("Himanshi 125113028\n\n");
    int n=10;
    printf("Before callbyval, value is %d\n", n);
    callbyval(n);
    printf("After callbyval, value is %d\n\n", n);

    n=10;
    printf("Before callbyref, value is %d\n", n);
    callbyref(&n);
    printf("After callbyref, value is %d\n", n);

    return 0;
}