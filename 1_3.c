#include <stdio.h>
int main() {
	printf("Himanshi 125113028\n");
	int x;       
		printf("Enter an year:");
		scanf("%d", &x);
		
		if((x%400==0)||(x%4==0 && x%100!=0)) {
			printf("%d is a leap year", x);
		} else{
		printf("%d is not a leap year", x);
		}
	return 0;
}