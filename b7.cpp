#include <stdio.h>

int main() {
    int n;
    printf("Nhap so thang: ");
    scanf("%d", &n);

    if (n < 2) {
        printf("Can it nhat 2 thang de tinh toan.\n");
        return 0;
    }

    int a[n];
    printf("Nhap gia co phieu tung thang:\n");
    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    int gia_mua = a[0];
    int loi_lo_min = a[1] - gia_mua;
    int thang_ban = 2; // thang dem tu 1

    for (int i = 1; i < n; i++) {
        int loi_lo = a[i] - gia_mua;
        if (loi_lo > loi_lo_min) {
            loi_lo_min = loi_lo;
            thang_ban = i + 1;
        }
    }

    printf("Ban nen ban vao thang %d\n", thang_ban);
    if (loi_lo_min >= 0)
        printf("Ban se lai %d\n", loi_lo_min);
    else
        printf("Ban se lo %d\n", -loi_lo_min);

    return 0;
}

