#include <stdio.h>
int main() {
    printf("Himanshi 125113028\n");
    int m,n;
    printf("Enter the number of rows:");
    scanf("%d", &m);
    printf("Enter the number of columns:");
    scanf("%d", &n);
    int a[m][n];
    for(int i=0;i<m;i++) {
        for(int j=0;j<n;j++) {
            printf("Enter the element a%d%d:", i+1,j+1);
            scanf("%d", &a[i][j]);
        }
    }
    for(int i=0;i<m;i++) {
        for(int j=0;j<n;j++) {
            printf("%d ", a[i][j]);
        }
        printf("\n");
    }
    printf("\n\n");
    for(int j=0;j<n;j++) {
        for(int i=0;i<m;i++) {
            printf("%d ", a[i][j]);
        }
        printf("\n");
    }
}