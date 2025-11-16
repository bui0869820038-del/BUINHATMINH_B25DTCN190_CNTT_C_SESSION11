#include <stdio.h>

int main() {
    int n;
    if (scanf("%d", &n) != 1 || n <= 0) return 0;
    int arr[n];
    for (int i = 0; i < n; i++) if (scanf("%d", &arr[i]) != 1) return 0;

    int uniq[n];
    int m = 0;
    for (int i = 0; i < n; i++) {
        int x = arr[i];
        int found = 0;
        for (int j = 0; j < m; j++) if (uniq[j] == x) { found = 1; break; }
        if (!found) uniq[m++] = x;
    }

    for (int i = 0; i < m; i++) {
        printf("%d", uniq[i]);
        if (i < m - 1) printf(" ");
    }
    printf("\n");
    return 0;
}
