#include <stdio.h>
struct student {
    char name[20];
    int roll_no;
};
int main() {
    printf("Himanshi 125113028\n\n");
    FILE* fp;
    fp=fopen("student.txt", "w");
    if(fp==NULL) {
        printf("Error Opening File.");
        return 1;
    }
    struct student s;
    int n;
    printf("Enter the number of students:");
    scanf("%d", &n);
    for(int i=0;i<n;i++) {
        printf("Enter name:");
        scanf("%s", &s.name);
        printf("Enter roll no.:");
        scanf("%d", &s.roll_no);
        fprintf(fp, "%s\n %d\n", s.name,s.roll_no);
    }
    fclose(fp);
    fp=fopen("student.txt", "r");
    if(fp==NULL) {
        printf("Error Opening File.");
        return 1;
    }
    printf("Content of the file:\n");
    while(fscanf(fp,"%s %d", s.name, &s.roll_no)==2) {
    printf("Name=%s\nRoll no.=%d\n", s.name,s.roll_no);
    }
    fclose(fp);
    return 0;
}
