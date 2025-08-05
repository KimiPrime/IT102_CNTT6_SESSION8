#include <stdio.h>

int main() {
    int n, a[100];
    printf("Nhập số phần tử: ");
    scanf("%d", &n);
    for (int i = 0; i < n; ) {
        printf("Nhập phần tử thứ %d: ", i + 1);
        int x;
        scanf("%d", &x);
        if (x % 2 != 0) {
            a[i] = x;
            i++;
        } else {
            printf("Phải nhập số lẻ!\n");
        }
    }
    printf("Mảng đã nhập: ");
    for (int i = 0; i < n; i++) printf("%d ", a[i]);
    return 0;
}
