#include <stdio.h>

int main() {
    int arr[] = {1, 3, 2, 3, 4, 1, 5, 2, 6};
    int n = sizeof(arr) / sizeof(arr[0]);
    int i, j, k;

    printf("Mang ban dau:\n");
    for (i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    for (i = 0; i < n; i++) {
        for (j = i + 1; j < n; ) {
            if (arr[j] == arr[i]) {
                for (k = j; k < n - 1; k++) {
                    arr[k] = arr[k + 1];
                }
                n--;
            } else {
                j++;
            }
        }
    }

    printf("\n\nMang sau khi loai bo trung lap:\n");
    for (i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    printf("\n");
    return 0;
}