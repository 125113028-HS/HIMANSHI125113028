#include <stdio.h>
int main() {
	printf("Himanshi 125113028\n");
	int a;
	int i=1, fact=1;
	printf("Enter a number:");
	scanf("%d", &a);
	for (i=1; i<=a; i++) {
    fact=fact*i;  }
	printf("The factorial of %d is %d", a,fact);
	return 0;
}