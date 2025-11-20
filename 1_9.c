#include <stdio.h> 
int main() {
	printf("Himanshi 125113028\n");
	int n,rev_num=0,r;
		printf("Enter an integer:");
		scanf("%d", &n);
		int original=n;
		do {
		   r=n%10;
		   rev_num=rev_num*10+r;
		   n=n/10; 			
		}while(n!=0);
		if(original==rev_num) {
			if(original<10)  printf("%d is not a palindrome.", original);
	    	else  printf("%d is a palindrome.", original);}
		else   printf("%d is not a palindrome.", original);
	return 0;
}
