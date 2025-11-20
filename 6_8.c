#include <stdio.h>
#include <string.h>
int main() {
    FILE* fp1;
    FILE* fp2;
    FILE* fp3;
    char line[50];
    fp1=fopen("file.txt", "r");
    fp2=fopen("student.txt", "r");
    fp3=fopen("file2.txt", "w");
    if(fp1==NULL||fp2==NULL||fp3==NULL) {
        printf("Error opening file");
    }
    while(fgets(line, sizeof(line), fp1)) {
        for(int i=0;i<strlen(line);i++) {
            fprintf(fp3, "%c", line[i]);
        }
    }
    while(fgets(line, sizeof(line), fp2)) {
        for(int i=0;i<strlen(line);i++) {
            fprintf(fp3, "%c", line[i]);
        }
    }
    fclose(fp1);
    fclose(fp2);
    fclose(fp3);
    printf("\nData merged into 3rd file.");
    return 0;
}