#include <stdio.h>
int main() {
    printf("Himanshi 125113028\n\n");
    FILE *source, *copied;
    source=fopen("file.txt", "r");
    if(source==NULL) {
        printf("Error opening file.");
        return 1;
    }
    copied=fopen("copied.txt", "w");
    if(copied==NULL) {
        printf("Error opening file.");
        fclose(source);
        return 1;
    }
    char ch;
    while((ch=fgetc(source)!=EOF)) {
        fputc(ch,copied);
    }
    printf("Content copied:\n");
    while(fgets(source, sizeof(source),source)!=NULL) {
        printf("%s", source);
    }
    fclose(source);
    fclose(copied);
    return 0;
}