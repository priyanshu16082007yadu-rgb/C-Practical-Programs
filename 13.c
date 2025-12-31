#include <stdio.h>

int main() {
    for (int i = 1; i <= 10; i++) {
        if (i == 5)
            continue;
        if (i == 9)
            break;
        printf("%d ", i);
    }
    return 0;
}
// Output 
// 1 2 3 4 6 7 8 