#include <stdio.h>

int main() {
    int rows, cols, a[100][100];

    printf("Nhập số hàng: ");
    scanf("%d", &rows);
    printf("Nhập số cột: ");
    scanf("%d", &cols);

    for (int i = 0; i < rows; i++)
        for (int j = 0; j < cols; j++) {
            printf("Phần tử [%d][%d]: ", i, j);
            scanf("%d", &a[i][j]);
        }

    printf("Các phần tử nằm trên đường biên của ma trận:\n");
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            if (i == 0 || i == rows - 1 || j == 0 || j == cols - 1)
                printf("%d ", a[i][j]);
        }
    }

    return 0;
}
