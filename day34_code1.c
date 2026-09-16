#include <stdio.h>

int main() {
    int n, i, pos, key;
    
    scanf("%d", &n);
    int arr[n+1];
    
    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    
    scanf("%d %d", &key, &pos);
    
    if(pos < 0 || pos > n) {
        printf("Invalid position\n");
        return 0;
    }
    
    for(i = n; i > pos; i--) {
        arr[i] = arr[i-1];
    }
    
    arr[pos] = key;
    n++;
    
    for(i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
    
    return 0;
}
