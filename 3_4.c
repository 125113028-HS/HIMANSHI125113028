#include <stdio.h>
struct average{
    int marks;
};
int main() {
    printf("Himanshi 125113028\n\n");
    int n,sum=0;
    float avg;
    printf("Enter the number of students:");
    scanf("%d", &n);
    struct average a[n];
    for(int i=0;i<n;i++) {
        printf("Enter marks:");
        scanf("%d", &a[i].marks);
        sum+=a[i].marks;
    }
    avg=sum/n;
    printf("The average of marks of %d students is %f", n,avg);
}