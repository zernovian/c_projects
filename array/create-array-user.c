#include <stdio.h>

int main(void)
{
    int myarray[100];
    int i;
    int n;
    int newelement;
    int newelementposition;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        printf("Enter element %d: ", i + 1);
        scanf("%d", &myarray[i]);
    }

    printf("Enter the new element: ");
    scanf("%d", &newelement);

    printf("Enter the position to insert the new element: ");
    scanf("%d", &newelementposition);

    for (int j = n; j >= newelementposition; j--) {
        myarray[j] = myarray[j - 1];
    }

    myarray[newelementposition] = newelement;

    printf("\nArray after insertion:\n");
    for (i = 0; i <= n; i++) {
        printf("%d\n", myarray[i]);
    }

    return 0;
}