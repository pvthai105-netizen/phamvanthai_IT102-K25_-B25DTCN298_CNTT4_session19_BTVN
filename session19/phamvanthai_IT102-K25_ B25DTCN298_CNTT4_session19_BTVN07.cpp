#include <stdio.h>

void nhapMang(int *arr, int n) {
    for (int i = 0; i < n; i++) {
        printf("arr[%d] = ", i);
        scanf("%d", arr + i);
    }
}

void hienThi(int *arr, int n) {
    printf("Cac phan tu trong mang: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", *(arr + i));
    }
    printf("\n");
}

int tinhTong(int *arr, int n) {
    int sum = 0;
    for (int i = 0; i < n; i++) {
        sum += *(arr + i);
    }
    return sum;
}

int timMax(int *arr, int n) {
    int max = *(arr + 0);
    for (int i = 1; i < n; i++) {
        if (*(arr + i) > max) {
            max = *(arr + i);
        }
    }
    return max;
}

int main() {
    int n = 0;
    int arr[100]; // Gi?i h?n t?i ða 100 ph?n t?
    int choice;

    do {
        printf("\n=== MENU ===\n");
        printf("1. Nhap so phan tu va gia tri\n");
        printf("2. Hien thi cac phan tu\n");
        printf("3. Tinh do dai mang\n");
        printf("4. Tinh tong cac phan tu\n");
        printf("5. Hien thi phan tu lon nhat\n");
        printf("6. Thoat\n");
        printf("Lua chon cua ban: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Nhap so phan tu mang: ");
                scanf("%d", &n);
                nhapMang(arr, n);
                break;
            case 2:
                hienThi(arr, n);
                break;
            case 3:
                printf("Do dai mang: %d\n", n);
                break;
            case 4:
                printf("Tong cac phan tu: %d\n", tinhTong(arr, n));
                break;
            case 5:
                printf("Phan tu lon nhat: %d\n", timMax(arr, n));
                break;
            case 6:
                printf("Thoat chuong trinh.\n");
                break;
            default:
                printf("Lua chon khong hop le!\n");
        }

    } while (choice != 6);

    return 0;
}

