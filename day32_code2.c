#include <stdio.h>

int main() {
    long num;
    int freq[10] = {0};
    int digit, maxDigit, i;

    scanf("%ld", &num);

    while(num > 0) {
        digit = num % 10;
        freq[digit]++;
        num /= 10;
    }

    maxDigit = 0;
    for(i = 1; i < 10; i++) {
        if(freq[i] > freq[maxDigit]) {
            maxDigit = i;
        }
    }

    printf("%d", maxDigit);

    return 0;
}
