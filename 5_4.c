#include <stdio.h>
int reverse(int x) {
    int a,b=0;
    while(x!=0) {
        a=x%10;
        b=b*10+a;
        x=x/10;
    }
    return b;
}
int main() {
    printf("Himanshi 125113028\n\n")
    int n;
    printf("Enter a number:");
    scanf("%d", &n);
    reverse(n);
    printf("The reverse is %d", reverse(n));
    return 0;
}