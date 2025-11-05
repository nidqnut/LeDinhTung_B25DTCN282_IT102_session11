#include <stdio.h>

int main() {
    int prices[] = {100, 90, 80, 110, 120};  // Giá cổ phiếu theo tháng
    int n = sizeof(prices) / sizeof(prices[0]);

    if (n < 2) {
        printf("Mang phai co it nhat 2 phan tu.\n");
        return 0;
    }

    int buyPrice = prices[0];
    int minLoss = 0;
    int bestSellMonth = -1;
    int hasLoss = 0; // cờ kiểm tra có tháng lỗ không

    for (int i = 1; i < n; i++) {
        int diff = prices[i] - buyPrice; // lời/lỗ so với giá mua

        if (diff < 0) { // nếu bị lỗ
            int currentLoss = -diff;
            if (!hasLoss || currentLoss < minLoss) {
                minLoss = currentLoss;
                bestSellMonth = i + 1;
                hasLoss = 1;
            }
        }
    }

    if (!hasLoss) {
        printf("Khong co thang nao bi lo. Ban co the ban co lai!\n");
    } else {
        printf("Ban bi lo it nhat %d khi ban vao thang %d.\n", minLoss, bestSellMonth);
    }

    return 0;
}