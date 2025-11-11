#include <stdio.h>

// Ham xoa cac phan tu trung lap trong mang
int removeDuplicates(int arr[], int size) {
    if (size == 0) return 0;

    int newSize = 0; // So luong phan tu khong trung lap

    for (int i = 0; i < size; i++) {
        int isDuplicate = 0;
        for (int j = 0; j < newSize; j++) {
            if (arr[i] == arr[j]) {
                isDuplicate = 1; // la phan tu trung lap
                break;
            }
        }

        // Neu chua xuat hien, them vao mang moi
        if (!isDuplicate) {
            arr[newSize] = arr[i];
            newSize++;
        }
    }

    return newSize; // tra ve kich thuoc mang sau khi loai bo trung lap
}

int main() {
    int size;
    printf("Nhap so luong phan tu cua mang: ");
    scanf("%d", &size);

    int arr[size];
    printf("Nhap cac phan tu cua mang:\n");
    for (int i = 0; i < size; i++) {
        printf("Phan tu arr[%d] = ", i);
        scanf("%d", &arr[i]);
    }

    int newSize = removeDuplicates(arr, size);

    printf("Mang sau khi loai bo phan tu trung lap:\n");
    for (int i = 0; i < newSize; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}

