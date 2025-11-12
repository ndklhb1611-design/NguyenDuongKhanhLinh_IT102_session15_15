#include <stdio.h>

int i, j; 
int findLeastFrequentElement(int arr[], int n) {
    if (n == 0) {
        return 0; 
    }
    int leastFrequentElement = arr[0];
    int minFrequency = 0; 
    for (j = 0; j < n; j++) {
        if (arr[j] == arr[0]) {
            minFrequency++;
        }
    }
    for (i = 0; i < n; i++) {
        int currentElement = arr[i];
        int currentFrequency = 0;        
        for (j = 0; j < n; j++) {
            if (arr[j] == currentElement) {
                currentFrequency++;
            }
        }        
        if (currentFrequency < minFrequency) {
            minFrequency = currentFrequency;
            leastFrequentElement = currentElement;
        }
    }   
    return leastFrequentElement;
}
int main() {
    int n;    
    printf("Nhap kich thuoc mang: ");
    if (scanf("%d", &n) != 1 || n <= 0) {
        printf("Kich thuoc mang khong hop le.\n");
        return 1;
    }
    int arr[n];     
    printf("Nhap %d phan tu:\n", n);
    for (i = 0; i < n; i++) {
        printf("Phan tu thu %d: ", i + 1);
        if (scanf("%d", &arr[i]) != 1) {
            printf("Gia tri nhap khong hop le.\n");
            return 1;
        }
    }
    int k;
    int result = findLeastFrequentElement(arr, n);
    int finalFrequency = 0;
    for (k = 0; k < n; k++) {
        if (arr[k] == result) {
            finalFrequency++;
        }
    }
    printf("\nKet qua:\n");
    printf("Phan tu xuat hien it nhat la: %d\n", result);
    printf("So lan xuat hien: %d\n", finalFrequency);    
    return 0;
}
