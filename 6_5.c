#include <stdio.h>
int main() {
    printf("Himanshi 125113028\n\n");
    FILE *fp;
    char text[50];
    fp=fopen("file.txt", "a");
    if(fp==NULL) {
        printf("Error Opening File.");
        return 1;
    }
    printf("Enter text to append:\n");
    fgets(text, sizeof(text), stdin);
    fprintf(fp, "%s", text);
    fclose(fp);
    fp=fopen("file.txt", "r");
    printf("Content of the file:\n");
    while(fgets(text,sizeof(text),fp)!=NULL) {
        printf("%s", text);
    }
    fclose(fp);
    return 0;
}