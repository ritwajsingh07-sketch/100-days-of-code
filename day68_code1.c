#include <stdio.h>

int findMissingNumber(int arr[], int n) {
    int expected_sum = n * (n + 1) / 2;
    int actual_sum = 0;
    
    for (int i = 0; i < n; i++) {
        actual_sum += arr[i];
    }
    
    return expected_sum - actual_sum;
}

