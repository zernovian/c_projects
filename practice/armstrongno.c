#include <stdio.h>

int main() {
    int i, n, a, b, c, sum;

    for (i = 100; i <= 500; i++) {
        n = i;
        a = n % 10;
        n = n / 10;
        b = n % 10;
        n = n / 10;
        c = n % 10;

        sum = a * a * a + b * b * b + c * c * c;

        if (sum == i) {
            printf("%d\n", i);
        }
    }

    return 0;
}