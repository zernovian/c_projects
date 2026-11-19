#include <stdio.h>

int main(void)
{
    int array[100];
    int numberOfElements;
    int position;
    int i;

    printf("Enter the number of elements: ");
    scanf("%d", &numberOfElements);

    for (i = 0; i < numberOfElements; i++) {
        printf("Enter element %d: ", i + 1);
        scanf("%d", &array[i]);
    }

    printf("Enter the position of the element to delete (1-%d): ",
           numberOfElements);
    scanf("%d", &position);

    if (position < 1 || position > numberOfElements) {
        printf("Invalid position.\n");
        return 1;
    }

    for (i = position - 1; i < numberOfElements - 1; i++) {
        array[i] = array[i + 1];
    }

    numberOfElements--;

    printf("\nArray after deletion:\n");
    for (i = 0; i < numberOfElements; i++) {
        printf("%d\n", array[i]);
    }

    return 0;
}