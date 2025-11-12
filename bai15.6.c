#include <stdio.h>

int i, j;
int bubbleSort(int arr[], int n) {
    int temp;
    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
    return 0; 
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
    printf("Mang truoc khi sap xep:\n");
    printArray(arr, size); 
    bubbleSort(arr, size); 
    printf("Mang sau khi sap xep tang dan (Bubble Sort):\n");
    printArray(arr, size);   
    return 0;
}
