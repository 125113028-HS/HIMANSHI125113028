#include <stdio.h>
#include <string.h>
struct student{
    int age;
    char name[20];
};
int main() {
    printf("Himanshi 125113028\n\n");
    struct student s;
    strcpy(s.name,"Himanshi");
    s.age=18;
    struct student *p=&s;
    printf("Original Name=%s\n", s.name);
    printf("Original Age=%d\n", s.age);
    strcpy(p->name,"Khushi");
    p->age=19;
    printf("Modified Name=%s\n", p->name);
    printf("Modified age=%d", p->age);
    return 0;
}