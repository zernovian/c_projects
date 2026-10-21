#include <stdio.h>

int main() {
    int i, j, k;

    for (i = 1; i <= 6; i++) {
        for (j = 1; j <= 6 - i; j++) {
            printf(" ");
        }

        for (k = 1; k <= i; k++) {
            if (i == 4 || k == 1 || k == i) {
                printf("* ");
            } else {
                printf("  ");
            }
        }

        printf("\n");
    }

    return 0;
}