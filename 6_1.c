#include <stdio.h>
int main() {
    printf("Himanshi 125113028\n\n");
    FILE *fp;
    char text[50];
    fp=fopen("file.txt", "w");
    if(fp==NULL) {
        printf("Error Opening File.");
        return 1;
    }
    printf("Enter text:\n");
    fgets(text, sizeof(text), stdin);
    fprintf(fp, "%s", text);
    fclose(fp);
    return 0;
}