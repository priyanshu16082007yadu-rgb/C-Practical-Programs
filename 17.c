#include <stdio.h>
int main() {
    int a[2][2];

    printf("Enter 2x2 elements:\n");
    for (int i = 0; i < 2; i++)
        for (int j = 0; j < 2; j++)
            scanf("%d", &a[i][j]);

    printf("Matrix:\n");
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 2; j++)
            printf("%d ", a[i][j]);
        printf("\n");
    }
    return 0;
}
// Output 
//Enter 2*2 element :
// 1 3 
// 4 5
// matrix : 
// 1 3
// 4 5