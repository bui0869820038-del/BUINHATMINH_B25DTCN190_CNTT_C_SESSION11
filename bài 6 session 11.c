#include <stdio.h>

int main() {
    int n;
    if (scanf("%d", &n) != 1) return 0;
    if (n < 2) {
        printf("Loi: mang phai co it nhat 2 phan tu\n");
        return 0;
    }

    int x;
    if (scanf("%d", &x) != 1) return 0;
    int first = x;
    int second = 0;
    int second_found = 0;

    for (int i = 1; i < n; i++) {
        if (scanf("%d", &x) != 1) return 0;
        if (x > first) {
            second = first;
            second_found = 1;
            first = x;
        } else if (x < first && (!second_found || x > second)) {
            second = x;
            second_found = 1;
        }
    }

    if (!second_found) {
        printf("Khong co phan tu lon thu hai\n");
    } else {
        printf("Phan tu lon nhat: %d\n", first);
        printf("Phan tu lon thu hai: %d\n", second);
    }

    return 0;
}
