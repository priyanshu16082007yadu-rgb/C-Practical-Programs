#include <stdio.h>

int main() {
    int a[5];
    printf("Enter 5 elements: ");
    for (int i = 0; i < 5; i++)
        scanf("%d", &a[i]);

    printf("Array elements: ");
    for (int i = 0; i < 5; i++)
        printf("%d ", a[i]);

    return 0;
}
// Output
// Array Element : 1 2 3 4 5