#include <stdio.h>

int i, j;
int findMostFrequentElement(int arr[], int n) {
    int mostFrequentElement = arr[0];
    int maxCount = 0;
    for (i = 0; i < n; i++) {
        int currentCount = 0;        
        for (j = 0; j < n; j++) {
            if (arr[i] == arr[j]) {
                currentCount++;
            }
        }        
        if (currentCount > maxCount) {
            maxCount = currentCount;
            mostFrequentElement = arr[i];
        }
    }    
    return mostFrequentElement; 
}
int countOccurrences(int arr[], int n, int numberToCount) {
    int count = 0;
    for (i = 0; i < n; i++) {
        if (arr[i] == numberToCount) {
            count++;
        }
    }
    return count;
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
    int element = findMostFrequentElement(arr, size);
    int count = countOccurrences(arr, size, element);
    printf("\nKet qua:\n");
    printf("Phan tu xuat hien nhieu nhat la: %d\n", element);
    printf("So lan xuat hien: %d\n", count);   
    return 0;
}
