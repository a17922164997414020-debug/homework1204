#include <stdio.h>

void stringReverse(const char* s) {
  
    if (*s == '\0') {
        return;
    }

    stringReverse(s + 1);

    putchar(*s);
}

int main() {
    char myString[] = "Hello World";

    printf("Original string: %s\n", myString);
    printf("Reversed output: ");

    stringReverse(myString);

    printf("\n"); 

    return 0;
}