#include <stdio.h>

int main()
{
    int n, repeated = 0;
    char arr[100];

    printf("Enter length: ");
    scanf("%d", &n);

    printf("Enter elements:\n");
    for (int i = 0; i < n; i++) {
        scanf(" %c", &arr[i]);
    }

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < i; j++) {
            if (arr[i] == arr[j]) {
                repeated++;
                break;
            }
        }
    }

    printf("Number of repeated characters: %d\n", repeated);
    return 0;
}