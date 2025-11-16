#include <stdio.h>
#include <string.h>

int main() {
    int n;
    scanf("%d", &n);
    char arr[n][100];
    for (int i = 0; i < n; i++) {
        scanf("%s", arr[i]);
    }

    char target[100];
    scanf("%s", target);

    int found = -1;
    for (int i = 0; i < n; i++) {
        if (strcmp(arr[i], target) == 0) {
            found = i;
            break;
        }
    }

    if (found != -1)
        printf("Tim thay tai chi so %d\n", found);
    else
        printf("Khong tim thay chuoi\n");

    return 0;
}
