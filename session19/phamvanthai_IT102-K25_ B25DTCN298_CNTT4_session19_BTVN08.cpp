#include <stdio.h>
#include <math.h>

int isPrime(int n) {
    if (n < 2) return 0;
    for (int i = 2; i <= sqrt(n); i++) {
        if (n % i == 0) return 0;
    }
    return 1;
}

void nhapMang(int *arr, int n) {
    for (int i = 0; i < n; i++) {
        printf("arr[%d] = ", i);
        scanf("%d", arr + i);
    }
}

void inChan(int *arr, int n) {
    printf("Cac phan tu chan: ");
    for (int i = 0; i < n; i++) {
        if (*(arr + i) % 2 == 0) printf("%d ", *(arr + i));
    }
    printf("\n");
}

void inNguyenTo(int *arr, int n) {
    printf("Cac phan tu la nguyen to: ");
    for (int i = 0; i < n; i++) {
        if (isPrime(*(arr + i))) printf("%d ", *(arr + i));
    }
    printf("\n");
}

void daoNguoc(int *arr, int n) {
    for (int i = 0; i < n / 2; i++) {
        int temp = *(arr + i);
        *(arr + i) = *(arr + n - i - 1);
        *(arr + n - i - 1) = temp;
    }
    printf("Mang sau khi dao nguoc: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", *(arr + i));
    }
    printf("\n");
}

void sapXepTang(int *arr, int n) {
    for (int i = 0; i < n-1; i++) {
        for (int j = i+1; j < n; j++) {
            if (*(arr + i) > *(arr + j)) {
                int temp = *(arr + i);
                *(arr + i) = *(arr + j);
                *(arr + j) = temp;
            }
        }
    }
}

void sapXepGiam(int *arr, int n) {
    for (int i = 0; i < n-1; i++) {
        for (int j = i+1; j < n; j++) {
            if (*(arr + i) < *(arr + j)) {
                int temp = *(arr + i);
                *(arr + i) = *(arr + j);
                *(arr + j) = temp;
            }
        }
    }
}

void timKiem(int *arr, int n, int x) {
    int found = 0;
    for (int i = 0; i < n; i++) {
        if (*(arr + i) == x) {
            printf("Tim thay %d tai vi tri %d\n", x, i);
            found = 1;
        }
    }
    if (!found) printf("Khong tim thay %d trong mang\n", x);
}

int main() {
    int arr[100], n = 0;
    int choice;

    do {
        printf("\n=== MENU ===\n");
        printf("1. Nhap so phan tu va gia tri\n");
        printf("2. In cac phan tu la so chan\n");
        printf("3. In cac phan tu la so nguyen to\n");
        printf("4. Dao nguoc mang\n");
        printf("5. Sap xep mang\n");
        printf("6. Tim kiem phan tu\n");
        printf("7. Thoat\n");
        printf("Lua chon cua ban: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Nhap so phan tu mang: ");
                scanf("%d", &n);
                nhapMang(arr, n);
                break;
            case 2:
                inChan(arr, n);
                break;
            case 3:
                inNguyenTo(arr, n);
                break;
            case 4:
                daoNguoc(arr, n);
                break;
            case 5: {
                int subChoice;
                printf("\n1. Tang dan\n2. Giam dan\nLua chon: ");
                scanf("%d", &subChoice);
                if (subChoice == 1) {
                    sapXepTang(arr, n);
                    printf("Mang sau khi sap xep tang dan: ");
                } else if (subChoice == 2) {
                    sapXepGiam(arr, n);
                    printf("Mang sau khi sap xep giam dan: ");
                } else {
                    printf("Lua chon khong hop le!\n");
                    break;
                }
                for (int i = 0; i < n; i++) printf("%d ", *(arr + i));
                printf("\n");
                break;
            }
            case 6: {
                int x;
                printf("Nhap phan tu can tim: ");
                scanf("%d", &x);
                timKiem(arr, n, x);
                break;
            }
            case 7:
                printf("Thoat chuong trinh.\n");
                break;
            default:
                printf("Lua chon khong hop le!\n");
        }

    } while (choice != 7);

    return 0;
}

