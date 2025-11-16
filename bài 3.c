#include <stdio.h>

/* Ham binary search */
int binary_search(int arr[], int n, int target) {
    int left = 0, right = n - 1;
    while (left <= right) {
        int mid = left + (right - left) / 2;
        if (arr[mid] == target) return mid;      // tim thay
        else if (arr[mid] < target) left = mid + 1;
        else right = mid - 1;
    }
    return -1;  // khong tim thay
}

int main() {
    int arr[] = {2, 5, 9, 12, 20, 31, 42}; // mang da sap tang dan
    int n = sizeof(arr) / sizeof(arr[0]);
    int target;

    printf("Nhap phan tu can tim: ");
    scanf("%d", &target);

    int idx = binary_search(arr, n, target);

    if (idx != -1)
        printf("Tim thay tai chi so %d\n", idx);
    else
        printf("Khong tim thay phan tu\n");

    return 0;
}
