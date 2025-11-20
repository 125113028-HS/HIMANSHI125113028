#include <stdio.h>
int main() {
    printf("Himanshi 125113028\n");
    int n,avg;
    printf("Enter the number of elements:");
    scanf("%d", &n);
    int a[n],sum=0;
    for(int i=0;i<n;i++) {
        printf("Enter the element:");
        scanf("%d", &a[i]);
        sum+=a[i];
    }
    avg=sum/n;
    printf("sum=%d\n", sum);
    printf("average=%d", avg);
    return 0;
}