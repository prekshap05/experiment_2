#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int n, i, key;
    printf("Enter number of elements: ");
    if (scanf("%d", &n) != 1 || n <= 0) { printf("Invalid size\n"); return 1; }
    int *arr = malloc(n * sizeof(int));
    if (!arr) { perror("malloc"); return 1; }

    printf("Enter %d integers:\n", n);
    for (i = 0; i < n; i++) scanf("%d", &arr[i]);

    printf("Enter key to search: ");
    scanf("%d", &key);

    for (i = 0; i < n; i++) {
        if (arr[i] == key) {
            printf("Key %d found at index %d (0-based)\n", key, i);
            free(arr);
            return 0;
        }
    }
    printf("Key %d not found\n", key);
    free(arr);
    return 0;
}
