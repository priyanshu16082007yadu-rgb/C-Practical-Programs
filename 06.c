#include <stdio.h>

int main() {
    int a = 5, b = 10, *p, *q, temp;
    p = &a;
    q = &b;

    temp = *p;
    *p = *q;
    *q = temp;

    printf("a = %d, b = %d", a, b);
    return 0;
}

// Output 
// a= 10, b=5