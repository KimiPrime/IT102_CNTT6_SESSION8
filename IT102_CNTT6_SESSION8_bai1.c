#include <stdio.h>
int main() {
    int numbers[] = {10, 20, 30, 40, 50};
    int length = sizeof(numbers) / sizeof(numbers[0]);
    printf("Do dai cua mang: %d\n", length);
    printf("Cac phan tu trong mang:\n");
    for (int i = 0; i < length; i++) {
        printf("Phan tu thu %d: %d\n", i, numbers[i]);
    }
    return 0;
}
