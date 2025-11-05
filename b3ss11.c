#include <stdio.h>

int main() {
    int arr[] = {2, 5, 8, 12, 16, 23, 38, 56, 72, 91};
    int n = sizeof(arr) / sizeof(arr[0]);
    int x, left = 0, right = n - 1, mid;
    int found = 0;

    printf("Mang da duoc sap xep theo thu tu tang dan:\n");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    printf("\n\nNhap phan tu can tim: ");
    scanf("%d", &x);

    // Thuat toan tim kiem nhi phan
    while (left <= right) {
        mid = (left + right) / 2;

        if (arr[mid] == x) {
            printf("Phan tu %d duoc tim thay tai chi so %d.\n", x, mid);
            found = 1;
            break;
        } else if (arr[mid] < x) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }

    if (!found) {
        printf("Khong tim thay phan tu %d trong mang.\n", x);
    }

    return 0;
}