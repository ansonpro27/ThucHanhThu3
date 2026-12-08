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

void bubbleSort(int a[], int n) {
    for (int i = 0; i < n - 1; i++) {
        int swapped = 0;
        for (int j = 0; j < n - i - 1; j++) {
            if (a[j] > a[j + 1]) {
                int temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
                swapped = 1;
            }
        }
        printf("Buoc %d: ", i + 1);
        inMang(a, n);
        if (swapped == 0) break;
    }
}

int main() {
    int a[100], n;
    nhapMang(a, &n);

    printf("\nQua trinh sap xep Bubble Sort:\n");
    bubbleSort(a, n);

    printf("Mang sau khi sap xep tang dan: ");
    inMang(a, n);
    return 0;
}
