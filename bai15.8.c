#include <stdio.h>

int i, j;
int removeDuplicates(int arr[], int size) {
    if (size <= 1) {
        return size;
    }
    int newSize = 0; 
    int isDuplicate;
    for (i = 0; i < size; i++) {
        isDuplicate = 0;
        for (j = 0; j < newSize; j++) {
            if (arr[i] == arr[j]) {
                isDuplicate = 1;
                break; 
            }
        }
        if (isDuplicate == 0) {
            arr[newSize] = arr[i];
            newSize++; 
        }
    }
    return newSize; 
}
int printArray(int arr[], int size) {
    for (i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");    
    return 0; 
}
int main() {
    int size;    
    printf("Nhap kich thuoc mang: ");
    if (scanf("%d", &size) != 1 || size <= 0) {
        printf("Kich thuoc mang khong hop le.\n");
        return 1;
    }
    int arr[size];     
    printf("Nhap %d phan tu:\n", size);
    for (i = 0; i < size; i++) {
        printf("Phan tu thu %d: ", i + 1);
        if (scanf("%d", &arr[i]) != 1) {
            printf("Gia tri nhap khong hop le.\n");
            return 1;
        }
    }
    printf("\nMang ban dau:\n");
    printArray(arr, size);
    int newSize = removeDuplicates(arr, size);
    printf("Mang sau khi loai bo trung lap (kich thuoc moi %d):\n", newSize);
    printArray(arr, newSize);   
    return 0;
}
