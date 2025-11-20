#include <stdio.h>
struct employee{
    int id;
    char name[20];
    float salary;
};
void details(struct employee e) {
        printf("%s\n", e.name);
        printf("%d\n", e.id);
        printf("%f", e.salary);
    }
int main() {
    printf("Himanshi 125113028\n");
    struct employee e;
    printf("Enter employee's details:\n");
    printf("Enter name:");
    scanf("%s", &e.name);
    printf("Enter employee id:");
    scanf("%d", &e.id);
    printf("Enter the salary:");
    scanf("%.1f", &e.salary);
    details(e);
    return 0;
}