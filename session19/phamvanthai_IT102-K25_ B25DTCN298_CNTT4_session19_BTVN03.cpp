#include <stdio.h>

void average(int *arr, int n, float *result) {
    int sum = 0;

    for (int i = 0; i < n; i++) {
        sum += arr[i];
    }

    *result = (float)sum / n;   // tr? k?t qu? qua con tr?
}

int main() {
    int n;
    printf("Nhap so phan tu mang: ");
    scanf("%d", &n);

    int arr[n];

    for (int i = 0; i < n; i++) {
        printf("arr[%d] = ", i);
        scanf("%d", &arr[i]);
    }

    float avg = 0;

    average(arr, n, &avg);  // truy?n ğ?a ch? cho con tr?

    printf("Gia tri trung binh: %.2f\n", avg);

    return 0;
}

