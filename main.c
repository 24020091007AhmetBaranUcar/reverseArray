#include <stdio.h>
#include <stdlib.h>


void reverseArray(int *arr, int size) {
    int *start = arr;
    int *end = arr + size - 1;
    int temp;

    while (start < end) {
        temp = *start;
        *start = *end;
        *end = temp;
        start++;
        end--;
    }
}


int main(void) {
    int size;
    printf("Enter size of array: ");
    scanf("%d", &size);

    int *arr = (int *)malloc(size * sizeof(int));
    if (arr == NULL) {
        printf("Memory allocation error");
        return -1;
    }

    printf("Enter array elements: ");
    for (int i = 0; i < size; i++) {
        scanf("%d", &arr[i]);
    }

    reverseArray(arr, size);

    printf("Reversed array elements: ");
    for (int i = 0; i < size; i++) {
        printf("%d -- ", arr[i]);
    }

    free(arr);
    return 0;
}