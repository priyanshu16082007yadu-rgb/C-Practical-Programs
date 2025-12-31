#include <stdio.h>

int main() {
    int a, b, c;
    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);

    if (a > b && a > c)
        printf("Max = %d", a);
    else if (b > c)
        printf("Max = %d", b);
    else
        printf("Max = %d", c);

    return 0;
}
// Output 
// 33 44 55
// max = 55