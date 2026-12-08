#include <stdio.h>

void nhapMang(int a[], int *n) {
    do {
        printf("Nhap so phan tu n (0 < n < 100): ");
        scanf("%d", n);
    } while (*n <= 0 || *n >= 100);

    for (int i = 0; i < *n; i++) {
        printf("a[%d] = ", i);
        scanf("%d", &a[i]);
    }
}

void inMang(int a[], int n) {
    for (int i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");
}

void interchangeSort(int a[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (a[i] > a[j]) {
                int temp = a[i];
                a[i] = a[j];
                a[j] = temp;
            }
        }
        printf("Buoc %d: ", i + 1);
        inMang(a, n);
    }
}

int main() {
    int a[100], n;
    nhapMang(a, &n);

    printf("\nQua trinh sap xep Interchange Sort:\n");
    interchangeSort(a, n);

    printf("Mang sau khi sap xep tang dan: ");
    inMang(a, n);
    return 0;
}
