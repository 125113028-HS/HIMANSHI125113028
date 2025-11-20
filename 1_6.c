#include <stdio.h>
int main() {
    printf("Himanshi 125113028\n");
    int n,a,b=0;
    printf("Enter the number:");
    scanf("%d", &n);
    do{
        a=n%10;
        b=b*10+a;
        n=n/10;
    } while(n!=0);
     printf("The reversed number is %d", b);
    return 0;
}