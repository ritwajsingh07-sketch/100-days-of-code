#include <stdio.h>

int main() {
    int arr[100], n, x, i;

    printf("Enter size of array: ");
    scanf("%d", &n);

    printf("Enter sorted array elements: ");
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Enter x: ");
    scanf("%d", &x);

    for (i = 0; i < n; i++) {
        if (arr[i] >= x) {
            printf("Index: %d", i);
            return 0;
        }
    }

    printf("Index: -1");

    return 0;
}
