#include <stdio.h>
int sum(int x) {
    if(x==0) return 0;
    else return x%10+sum(x/10);
}
int main() {
    printf("Himanshi 125113028\n");
    int n;
    printf("Enter the number:");
    scanf("%d", &n);
    sum(n);
    printf("%d", sum(n));
    return 0;
}