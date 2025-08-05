#include <stdio.h>
int main() {
    int array[5];
    for (int i = 0; i < 5; i++) {
        printf("Please enter a number: ");
        scanf("%d", &array[i]);
    }
    printf("The numbers are: \n");
    for (int i = 0; i < 5; i++) {
        printf("%d\n", array[i]);
    }
}