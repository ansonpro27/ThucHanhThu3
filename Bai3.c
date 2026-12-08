#include <stdio.h>
#include <string.h>

typedef struct sach {
    int maSach;
    char tenSach[41];
    float gia;
} Sach;

// Hàm nhập danh sách sách từ bàn phím (Yêu cầu 2.2.1.a)
void nhapDanhSachSach(Sach arr[], int *n) {
    printf("Nhap so luong sach: ");
    scanf("%d", n);
    for (int i = 0; i < *n; i++) {
        printf("\n--- Nhap cuon sach thu %d ---\n", i + 1);
        printf("Ma sach: ");
        scanf("%d", &arr[i].maSach);
        getchar(); // Xóa ký tự xuống dòng thừa trong bộ đệm
        printf("Ten sach: ");
        fgets(arr[i].tenSach, sizeof(arr[i].tenSach), stdin);
        arr[i].tenSach[strcspn(arr[i].tenSach, "\n")] = '\0';
        printf("Gia tien: ");
        scanf("%f", &arr[i].gia);
    }
}

// Hàm in danh sách sách
void inDanhSach(Sach arr[], int n) {
    for (int i = 0; i < n; i++) {
        printf("[%d - %s: %.2f]  ", arr[i].maSach, arr[i].tenSach, arr[i].gia);
    }
    printf("\n");
}

// Cách 1: Interchange Sort
void interchangeSort(Sach arr[], int n) {
    printf("=== 1. INTERCHANGE SORT ===\n");
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (arr[i].gia > arr[j].gia) {
                Sach temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }
        printf("Buoc %d: ", i + 1);
        inDanhSach(arr, n);
    }
    printf("\n");
}

// Cách 2: Selection Sort
void selectionSort(Sach arr[], int n) {
    printf("=== 2. SELECTION SORT ===\n");
    for (int i = 0; i < n - 1; i++) {
        int min_idx = i;
        for (int j = i + 1; j < n; j++) {
            if (arr[j].gia < arr[min_idx].gia) {
                min_idx = j;
            }
        }
        if (min_idx != i) {
            Sach temp = arr[min_idx];
            arr[min_idx] = arr[i];
            arr[i] = temp;
        }
        printf("Buoc %d: ", i + 1);
        inDanhSach(arr, n);
    }
    printf("\n");
}

// Cách 3: Bubble Sort
void bubbleSort(Sach arr[], int n) {
    printf("=== 3. BUBBLE SORT ===\n");
    for (int i = 0; i < n - 1; i++) {
        int swapped = 0;
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j].gia > arr[j + 1].gia) {
                Sach temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
                swapped = 1;
            }
        }
        printf("Buoc %d: ", i + 1);
        inDanhSach(arr, n);
        if (swapped == 0) break;
    }
    printf("\n");
}

int main() {
    // Dùng sẵn bộ dữ liệu mẫu ở ảnh cuối (hoặc bỏ chú thích 2 dòng dưới để nhập tay)
    Sach dsGoc[100] = {
        {101, "Sach A", 50.5},
        {102, "Sach B", 35.2},
        {103, "Sach C", 80.0},
        {104, "Sach D", 25.75},
        {105, "Sach E", 40.3}
    };
    int n = 5;
    // nhapDanhSachSach(dsGoc, &n);

    Sach dsTam[100];

    memcpy(dsTam, dsGoc, n * sizeof(Sach));
    interchangeSort(dsTam, n);

    memcpy(dsTam, dsGoc, n * sizeof(Sach));
    selectionSort(dsTam, n);

    memcpy(dsTam, dsGoc, n * sizeof(Sach));
    bubbleSort(dsTam, n);

    return 0;
}
