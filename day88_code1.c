#include <stdio.h>

int main() {

    enum TrafficLight {
        RED,
        YELLOW,
        GREEN
    };

    char *names[] = {"RED", "YELLOW", "GREEN"};

    int i;

    for (i = RED; i <= GREEN; i++) {
        printf("%s=%d\n", names[i], i);
    }

    return 0;
}