#include <stdio.h>

int stringLength(char *str) {
    int length = 0;

    while (*str != '\0') {
        length++;
        str++;
    }

    return length;
}

int main() {
    char text[100];

    printf("Enter a string: ");
    fgets(text, sizeof(text), stdin);

    int len = stringLength(text);

    if (len > 0 && text[len - 1] == '\n') {
        len--;
    }

    printf("Length of the string = %d\n", len);

    return 0;
}
