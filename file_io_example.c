#include <stdio.h>
#include <stdlib.h>

int main(void) {
    FILE *fp = fopen("data.txt", "w");
    if (!fp) { perror("fopen"); return 1; }
    fprintf(fp, "Hello from file I/O example\n");
    fprintf(fp, "%d %d %d\n", 10, 20, 30);
    fclose(fp);

    fp = fopen("data.txt", "r");
    if (!fp) { perror("fopen"); return 1; }
    char line[256];
    printf("Contents of data.txt:\n");
    while (fgets(line, sizeof(line), fp)) fputs(line, stdout);
    fclose(fp);
    return 0;
}
