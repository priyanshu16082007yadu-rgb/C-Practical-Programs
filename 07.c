#include <stdio.h>

int main() {
    float r, area;
    printf("Enter radius: ");
    scanf("%f", &r);

    area = 3.14 * r * r;
    printf("Area = %.2f", area);

    return 0;
}
// output 
// Enter Radius :55
// area : 9498.50