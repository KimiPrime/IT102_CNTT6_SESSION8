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

    printf("Ma trận vừa nhập:\n");
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++)
            printf("%d ", a[i][j]);
        printf("\n");
    }

    return 0;
}
