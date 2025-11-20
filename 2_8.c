#include <stdio.h>
int main() {
    printf("Himanshi 125113028\n");
    int n;
    printf("Enter the order of square matrix:");
    scanf("%d", &n);
    int a[n][n];
    for(int i=0;i<n;i++) {
        for(int j=0;j<n;j++) {
            scanf("%d", &a[i][j]);
        }
        printf("\n");
    }
    printf("Matrix A:\n");
    for(int i=0;i<n;i++) {
        for(int j=0;j<=n;j++) {
            printf("%d ", a[i][j]);
        }
        printf("\n");
    }
    int sum=0;
    for(int i=0;i<n;i++) {
        for(int j=0;j<n;j++) {
            if(i==j) sum+=a[i][j];
        }
    }
    for(int i=0;i<n;i++) {
        for(int j=0;j<n;j++) {
            if(i+j==n-1) sum+=a[i][j];
        }
    }
    printf("sum of main and secondary diagonal elements is %d", sum);
    return 0;
}