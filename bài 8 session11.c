#include <stdio.h>

int main() {
    int n;
    if (scanf("%d", &n) != 1) return 0;
    int arr[n];
    for (int i = 0; i < n; i++) {
        if (scanf("%d", &arr[i]) != 1) return 0;
    }
    if (n == 0) return 0;

    int max_count = 0;
    int result = arr[0];

    for (int i = 0; i < n; i++) {
        int seen = 0;
        for (int j = 0; j < i; j++) {
            if (arr[j] == arr[i]) { seen = 1; break; }
        }
        if (seen) continue;
        int cnt = 0;
        for (int k = i; k < n; k++) {
            if (arr[k] == arr[i]) cnt++;
        }
        if (cnt > max_count) {
            max_count = cnt;
            result = arr[i];
        }
    }

    printf("%d %d\n", result, max_count);
    return 0;
}
