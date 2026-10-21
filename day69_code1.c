#include <stdio.h>

#define MAX_VAL 10000 

int findRepeated(int arr[], int n) {
    int visited[MAX_VAL] = {0};
    
    for (int i = 0; i < n; i++) {
        if (visited[arr[i]] == 1) {
            return arr[i];
        }
        visited[arr[i]] = 1;
    }
    
    return -1;
}

