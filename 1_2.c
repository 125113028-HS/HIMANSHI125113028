#include <stdio.h>
int main() {
	printf("Himanshi 125113028\n");
	int a,b,c;
	printf("Enter 1st number:");  // 1st number
	scanf("%d", &a);
	printf("Enter 2nd number:");  // 2nd number
	scanf("%d", &b);
	printf("Enter 3rd number:");  // 3rd number
	scanf("%d", &c);
	if (a>b) {
		if(a>c) printf("%d is largest.", a);  
		else printf("%d is largest.", c);
	} else {
		if(b>c) printf("%d is largest", b);
		else printf("%d is largest", c);
	}
	return 0;
}