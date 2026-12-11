#include <stdio.h>

int main() {
    int n, sum = 0;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    int arr[n];
    int *ptr = arr;

    printf("Enter %d elements:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", (ptr + i));
    }

    printf("Array elements using pointer: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", *(ptr + i));
        sum += *(ptr + i);
    }

    printf("\nSum of elements = %d\n", sum);

    return 0;
}
