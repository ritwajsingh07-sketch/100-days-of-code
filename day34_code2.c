#include <stdio.h>

int main() {
    int n, i, key, pos = -1;
    
    scanf("%d", &n);
    int arr[n];
    
    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    
    scanf("%d", &key);
    
    for(i = 0; i < n; i++) {
        if(arr[i] == key) {
            pos = i;
            break;
        }
    }
    
    if(pos == -1) {
        printf("Element not found\n");
    } else {
        for(i = pos; i < n-1; i++) {
            arr[i] = arr[i+1];
        }
        n--;
        
        for(i = 0; i < n; i++) {
            printf("%d ", arr[i]);
        }
        printf("\n");
    }
    
    return 0;
}
