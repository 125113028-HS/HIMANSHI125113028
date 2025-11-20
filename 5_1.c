#include <stdio.h>
int isprime(int x) {
    for(int i=2;i<=x/2;i++) {
        if(x%i==0) return 0;
    }
    return 1;
}
int main() {
    printf("Himanshi 125113028\n\n");
    int n;
    printf("Enter a positive number:");
    scanf("%d", &n);
    if(n<=0)  printf("Enter a positive number!");
    isprime(n);
    if(isprime(n)) printf("%d is a prime number.", n);
    else printf("%d is not a prime number.", n);
    return 0;
}