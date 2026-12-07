#include <stdio.h>
#include <stdlib.h>
#include "sorting.h"

int main(){

    int arrayLength;
    int *array = NULL;
    int *value = NULL;

    printf("Enter array's length : \n");
    if (scanf("%d", &arrayLength) != 1 || arrayLength <= 0) {
        printf("Invalid array length\n");
        return 1;
    }

    array = malloc((size_t)arrayLength * sizeof(*array));
    if (array == NULL) {
        printf("Memory allocation failed\n");
        return 1;
    }

    fillArray(array, arrayLength);
    value = (arrayMin(array, arrayLength));
    
    printf(" Min value founded into array : %d", *value);

    free(array);
    return 0;
}
