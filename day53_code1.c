#include <stdio.h>

int main() {
    int arr[100], n, i, j;
    int leftSum, rightSum;

    printf("Enter size of array: ");
    scanf("%d", &n);

    printf("Enter array elements: ");
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    for (i = 0; i < n; i++) {
        leftSum = 0;
        rightSum = 0;

        for (j = 0; j < i; j++) {
            leftSum += arr[j];
        }

        for (j = i + 1; j < n; j++) {
            rightSum += arr[j];
        }

        if (leftSum == rightSum) {
            printf("Pivot index: %d", i);
            return 0;
        }
    }

    printf("-1");

    return 0;
}
