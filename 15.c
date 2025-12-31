#include <stdio.h>
int main() {
    int a[5], key, found = 0;

    printf("Enter 5 elements: ");
    for (int i = 0; i < 5; i++)
        scanf("%d", &a[i]);

    printf("Enter key: ");
    scanf("%d", &key);

    for (int i = 0; i < 5; i++) {
        if (a[i] == key) {
            printf("Found at position %d", i + 1);
            found = 1;
            break;
        }
    }
    if (!found)
        printf("Not Found");

    return 0;
}
