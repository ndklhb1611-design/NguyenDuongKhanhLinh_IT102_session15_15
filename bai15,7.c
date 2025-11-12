#include <stdio.h>

int i, j;
int binarySearch(int arr[], int n, int value) {
    int low = 0;
    int high = n - 1;    
    while (low <= high) {
        int mid = low + (high - low) / 2;
        
        if (arr[mid] == value) {
            return mid;
        } 
        else if (arr[mid] < value) {
            low = mid + 1;
        } 
        else { 
            high = mid - 1;
        }
    }    
    return -1;
}

int main() {
    int n;    
    printf("Nhap kich thuoc mang: ");
    if (scanf("%d", &n) != 1 || n <= 0) {
        printf("Kich thuoc mang khong hop le.\n");
        return 1;
    }
    int arr[n];     
    printf("Nhap %d phan tu (DAM BAO DA SAP XEP TANG DAN):\n", n);
    for (i = 0; i < n; i++) {
        printf("Phan tu thu %d: ", i + 1);
        if (scanf("%d", &arr[i]) != 1) {
            printf("Gia tri nhap khong hop le.\n");
            return 1;
        }
    }   
    int searchValue; 
    printf("Nhap so can tim: ");
    if (scanf("%d", &searchValue) != 1) {
        printf("Gia tri nhap khong hop le.\n");
        return 1;
    }   
    int index = binarySearch(arr, n, searchValue);    
    printf("\nKet qua:\n");
    if (index != -1) {
        printf("Phan tu %d duoc tim thay tai chi so: %d\n", searchValue, index);
    } else {
        printf("Phan tu %d khong tim thay trong mang.\n", searchValue);
    }    
    return 0;
}
