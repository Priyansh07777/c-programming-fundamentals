#include <stdio.h>
#include <string.h>

void bubblesort(int n, char str[][50]) {
    char t[50];
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - 1 - i; j++) {
            if (strcmp(str[j], str[j + 1]) > 0) {
                strcpy(t, str[j + 1]);
                strcpy(str[j + 1], str[j]);
                strcpy(str[j], t);
            }
        }
    }
}

int main() {
    int n;
    printf("Enter the number of names: ");
    if (scanf("%d", &n) != 1 || n <= 0) {
        return 1;
    }

    char str[n][50];
    printf("Enter the names: ");
    for (int i = 0; i < n; i++) {
        scanf("%49s", str[i]);
    }

    printf("\nORIGINAL ARRAY: ");
    for (int i = 0; i < n; i++) {
        printf("%s\t", str[i]);
    }

    bubblesort(n, str);

    printf("\nSorted ARRAY:   ");
    for (int j = 0; j < n; j++) {
        printf("%s\t", str[j]);
    }
    printf("\n");

    return 0;
}