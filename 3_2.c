#include <stdio.h>
struct student{
    char name[20];
    float marks;
};
int main() {
    printf("Himanshi 125113028\n\n");
    int n;
    printf("Enter the number of students:");
    scanf("%d", &n);
    struct student s[n];
    for(int i=1;i<=n;i++){
        printf("Enter the name:");
        scanf("%s", s[i].name);
        printf("Enter marks:");
        scanf("%f", &s[i].marks);
    }
    int highestMarks=0;
    int topScorer=0;
    for(int i=1;i<=n;i++) {
        if(s[i].marks>highestMarks) {highestMarks=s[i].marks;
        topScorer=i;}
    }
    if(topScorer!=0) {
        printf("Name=%s\n", s[topScorer].name);
        printf("%f", s[topScorer].marks);
    } else {
        printf("\nno student data entered");
    }
    return 0;
}