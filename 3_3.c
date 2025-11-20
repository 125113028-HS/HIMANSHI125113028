#include <stdio.h>
struct book{
    char name[20];
    float price;
};
int main() {
    printf("Himanshi 125113028\n\n");
    int n;
    printf("Enter the number of books:");
    scanf("%d", &n);
    struct book b[n];
    for(int i=0;i<n;i++) {
        printf("Enter the name:");
        scanf("%s", &b[i].name);
        printf("Enter the price:");
        scanf("%f", &b[i].price);
    }
    for(int i=0;i<n;i++) {
        if(b[i].price>500) {
            printf("%s\n", b[i].name);
            printf("%f\n", b[i].price);
        }
    }
    return 0;
}