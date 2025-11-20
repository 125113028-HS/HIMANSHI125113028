#include <stdio.h>

int main() {
    printf("Himanshi 125113028\n");
    int n,count;
    printf("Enter the number of elements:");
    scanf("%d", &n);
    int a[n], fr[n];
    for (int i = 0; i < n; i++) {
        printf("Enter the element:");
        scanf("%d", &a[i]);
        fr[i] = 1; 
    }
    // Count the frequency of each element in the array
    for (int i = 0; i < n; i++) {
        count= 1; 
        for (int j = i + 1; j < n; j++) {
            if (a[i]==a[j]) {
                count++; 
                fr[j] = 0; // Mark the duplicate element's frequency as 0
            }
        }
        if (fr[i] != 0)  fr[i]=count;
    }
    printf("\nThe frequency of all elements of the array : \n");
    for (int i = 0; i < n; i++) {
        if (fr[i] != 0)  printf("%d occurs %d times\n", a[i], fr[i]);
	}
	return 0;
}