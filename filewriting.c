#include <stdio.h>

int main() {
    FILE *fp;
    char buffer[100];
    fp = fopen("test.txt", "w");
    fputs("Hello World", fp);
    fputc('f', fp);
    printf("Written\n");
    fclose(fp);
    fp = fopen("test.txt", "a");
    fputs("\nAppended Line", fp);
    printf("Appended");
    fclose(fp);
    fp = fopen("test.txt", "r");
    printf("\n--- File Contents ---\n");
    while (fgets(buffer, sizeof(buffer), fp) != NULL) {
        printf("%s", buffer);
    }
    fclose(fp);

    return 0;
}