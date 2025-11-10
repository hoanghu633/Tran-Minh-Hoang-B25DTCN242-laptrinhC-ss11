#include <stdio.h>

int main() {
    int arr[] = {2, 5, 8, 12, 16, 23, 38, 56, 72, 91}; // mang da duoc sap xep tang dan
    int n = sizeof(arr) / sizeof(arr[0]);
    int x;
    int left = 0, right = n - 1, mid;
    int found = 0;

    printf("Nhap phan tu can tim: ");
    scanf("%d", &x);

    while (left <= right) {
        mid = (left + right) / 2;

        if (arr[mid] == x) {
            printf("Phan tu %d duoc tim thay tai chi so %d\n", x, mid);
            found = 1;
            break;
        }
        else if (arr[mid] < x)
            left = mid + 1;
        else
            right = mid - 1;
    }

    if (!found)
        printf("Khong tim thay phan tu %d trong mang\n", x);

    return 0;
}

