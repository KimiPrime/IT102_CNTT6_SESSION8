#include <stdio.h>

int main() {
    int a[5] = {3, 7, -2, 9, 4}, max = a[0], min = a[0];
    for (int i = 1; i < 5; i++) {
        if (a[i] > max) max = a[i];
        else if (a[i] < min) min = a[i];
    }
    printf("Max = %d\nMin = %d", max, min);
    return 0;
}
