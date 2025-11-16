#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);
    int price[n];
    for (int i = 0; i < n; i++) {
        scanf("%d", &price[i]);
    }

    int buy_price = price[0];
    int best_month = -1;
    int min_loss = 0;

    for (int i = 1; i < n; i++) {
        if (price[i] < buy_price) {
            if (min_loss == 0 || price[i] > min_loss) {
                min_loss = price[i];
                best_month = i;
            }
        }
    }

    if (best_month == -1) {
        printf("Khong co thang loi, ban ra co lai\n");
    } else {
        printf("Ban o thang %d de lo it nhat: lo = %d\n", best_month + 1, buy_price - min_loss);
    }

    return 0;
}
