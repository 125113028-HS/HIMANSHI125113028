#include <stdio.h>
#include <string.h> 
int ispalindrome(char s[], int n) {
    int i=0,j=n-1;
    while(i<j) {
        if(s[i]!=s[j]) {return 0;}
        i++;
        j--;
    } 
    return 1;
}
int main() {
	printf("Himanshi 125113028\n\n");
	char s[20];
	printf("Enter the string:");
	gets(s);
    int n=strlen(s);
    ispalindrome(s,n);
    if(ispalindrome(s,n)) {
        printf("It is a palindrome.");
    }
    else {
        printf("It is not a palindrome.");
    }
	return 0;
}
