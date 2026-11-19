#include <stdio.h>

int main()
{
    int n, count = 0;
    char arr[100];
    char vowels[] = {'a','e','i','o','u','A','E','I','O','U'};

    printf("Enter length: ");
    scanf("%d", &n);

    printf("Enter elements:\n");
    for (int i = 0; i < n; i++) {
        scanf(" %c", &arr[i]);
    }

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < 10; j++) {
            if (arr[i] == vowels[j]) {
                count++;
                break;
            }
        }
    }

    printf("Number of vowels: %d\n", count);
    return 0;
}