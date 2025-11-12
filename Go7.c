#include <stdio.h>

int binarySearch(int arr[], int n, int x){
    int left = 0, right = n - 1;
    
    while (left <= right){
        int mid = left + (right - left) / 2;
        
        if (arr[mid] == x)
            return mid;
        else if (arr[mid] < x)
            left = mid + 1;
        else
            right = mid - 1;
    }
    
    return -1;
}

int main() {
    int arr[] = {1, 3, 5, 7, 9, 11};
    int n = sizeof(arr)/sizeof(arr[0]);
    int x = 7;
    
    int index = binarySearch(arr, n, x);
    
    if (index != -1)
        printf("Phan tu %d duoc tim thay o chi so %d\n", x, index);
    else
        printf("Khong tim thay phan tu %d\n", x);
        
    return 0;
}
