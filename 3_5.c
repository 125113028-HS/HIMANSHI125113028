#include <stdio.h>
struct employee{
    float basic;
    float da;
    float hra;
    float grossSalary;
};
int main() {
    printf("Himanshi 125113028\n\n");
    struct employee e;
    printf("Enter basic salary:");
    scanf("%f", &e.basic);
    printf("Enter dearness allowance(DA):");
    scanf("%f", &e.da);
    printf("Enter House rent allowance(HRA):");
    scanf("%f", &e.hra);
    e.grossSalary=e.basic + e.da + e.hra;
    printf("Gross salary= %.1f", e.grossSalary);
    return 0;
}