#include <stdio.h>

int main() {
    int arr[] = {3, 5, 7, 9, 1, 4, 8};
    int size = sizeof(arr) / sizeof(arr[0]);
    int target = 9;
    int index = -1;

    for (int i = 0; i < size; i++) {
        if (arr[i] == target) {
            index = i;
            break;
        }
    }


    if (index != -1) {
        printf("Element %d found at index %d\n", target, index);
    } else {
        printf("Element %d not found in the array\n", target);
    }

    return 0;
}

