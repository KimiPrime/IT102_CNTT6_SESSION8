#include <stdio.h>

int main() {
    int n, arr[1000];
    printf("Nhap so phan tu: ");
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        printf("Phan tu %d: ", i + 1);
        scanf("%d", &arr[i]);
    }
    printf("Mang: ");
    for (int i = 0; i < n; i++) printf("%d ", arr[i]);
    return 0;
}
