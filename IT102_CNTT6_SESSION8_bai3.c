#include <stdio.h>
int main() {
    int array[5] = {1, 7, 3, 9, 5} ;
    int even =0;
    printf("The even number are: \n");
    for (int i = 0; i < 5; i++) {
        if (array[i] % 2 == 0) {
            printf("%d\n", array[i]);
            even=1;
        }
    }
    if (even == 0) {
        printf("The ko co even\n");
    }
    return 0;
}