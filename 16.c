#include <stdio.h>
int main() {
    int a[5], temp;

    printf("Enter 5 elements: ");
    for (int i = 0; i < 5; i++)
        scanf("%d", &a[i]);

    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4 - i; j++) {
            if (a[j] > a[j + 1]) {
                temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
            }
        }
    }
    printf("Sorted array: ");
    for (int i = 0; i < 5; i++)
        printf("%d ", a[i]);

    return 0;
}
// Output 
// Enter 5 element : 1 2 3 4 5 
// Sorted array : 1 2 3 4 5