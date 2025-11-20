#include <stdio.h>
int gcd(int x, int y) {
    if(y==0) return x;
    else return gcd(y, x%y);
}
int main() {
    printf("Himanshi 125113028\n\n");
    int a,b;
    printf("Enter 1st number:");
    scanf("%d", &a);
    printf("Enter 2nd number:");
    scanf("%d", &b);
    gcd(a,b);
    printf("The gcd of %d and %d is %d", a,b,gcd(a,b));
    return 0;
}