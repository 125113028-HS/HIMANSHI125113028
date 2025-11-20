#include <stdio.h>
int main() {
	printf("Himanshi 125113028\n");
	float a,b;
	char choice;
	printf("Enter the choice of operation: +,-,*,/: ");
	scanf("%c", &choice);
	printf("Enter 1st number:"); 
	scanf("%f", &a);
	printf("Enter 2nd number:");
	scanf("%f", &b);
	switch (choice) {
		case '+':  printf("%.1f + %.1f = %.1f", a,b,a+b);
		        break;
		case '-':  printf("%.1f-%.1f=%.1f", a,b,a-b);
			    break;
		case '*':  printf("%.1f*%.1f=%.1f", a,b,a*b);
			    break;
		case '/':  printf("%.1f/%.1f=%.1f", a,b,a/b);
			    break;
		default:   printf("Invalid operation");
			}
	return 0;
}
