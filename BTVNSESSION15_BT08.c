#include <stdio.h>

int removeDuplicates(int arr[], int size) {
    int newSize = size;

    for (int i = 0; i < newSize; i++) {
        for (int j = i + 1; j < newSize; ) {
            if (arr[i] == arr[j]) {
                for (int k = j; k < newSize - 1; k++) {
                    arr[k] = arr[k + 1];
                }
                newSize--;
            } else {
                j++;
            }
        }
    }

    return newSize;
}

int main() {
    int arr[] = {1, 2, 3, 2, 4, 5, 1, 6};
    int size = sizeof(arr) / sizeof(arr[0]);

    int newSize = removeDuplicates(arr, size);

    printf("Mang sau khi loai bo trung lap:\n");
    for (int i = 0; i < newSize; i++) {
        printf("%d ", arr[i]);
    }
    printf("\nKich thuoc moi: %d\n", newSize);

    return 0;
}