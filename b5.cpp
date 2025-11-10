#include <stdio.h>
#include <string.h>

int main() {
    char arr[5][50] = {"apple", "banana", "cherry", "mango", "orange"};
    char str[50];
    int found = 0;

    printf("Nhap chuoi can tim: ");
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = '\0'; // xoa ky tu xuong dong

    for (int i = 0; i < 5; i++) {
        if (strcmp(arr[i], str) == 0) {
            printf("Chuoi '%s' duoc tim thay tai vi tri %d\n", str, i);
            found = 1;
            break;
        }
    }

    if (!found) {
        printf("Khong tim thay chuoi '%s' trong mang.\n", str);
    }

    return 0;
}

