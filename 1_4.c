#include <stdio.h>
int main() {
	printf("Himanshi 125113028\n");
	int sum=0,n;
	printf("Enter the number:");
	scanf("%d", &n);
	for(int i=1;i<=n;i++) {
		sum=sum+i; }
   	printf("%d\n", sum);
	return 0;
}