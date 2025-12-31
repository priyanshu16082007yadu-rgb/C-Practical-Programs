#include <stdio.h>
#include <string.h>

int main() {
    char s1[20] = "Hello";
    char s2[20] = "World";

    printf("Length: %lu\n", strlen(s1));
    strcpy(s1, s2);
    printf("Copy: %s\n", s1);
    strcat(s1, "!");
    printf("Concat: %s\n", s1);
    printf("Compare: %d", strcmp("abc", "abc"));

    return 0;
}

// Output 
// length : 5
// copy : World
// Concat : World!
// compare : 0
