#include <stdio.h>
int main() {
    printf("Himanshi 125113028\n");
    int m,n;
    printf("Enter the elements of A:");
    scanf("%d", &m);
    printf("Enter the elements of B:");
    scanf("%d", &n);
    int A[m], B[n];
    printf("Array A:\n");
    for(int i=0;i<m;i++) {
        scanf("%d", &A[i]);
    }
    printf("\nArray B:\n");
    for(int i=0;i<n;i++) {
        scanf("%d", &B[i]);
    }

    int C[m+n];
    for(int i=0;i<m;i++) {
        C[i]=A[i];
    }
    for(int i=0;i<n;i++) {
        C[m+i]=B[i];
    }
for(int i=0;i<m+n;i++) {
        printf("%d ", C[i]);
    }
    return 0;
}