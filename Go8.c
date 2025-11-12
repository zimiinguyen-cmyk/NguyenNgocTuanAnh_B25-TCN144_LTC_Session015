#include <stdio.h>

int removeDuplicates(int arr[], int size){
    if (size == 0) return 0;
    
    int newSize = 0;
    
    for (int i = 0; i < size; i++){
        int j;
        for (j = 0; j < newSize; j++){
            if (arr[i] == arr[j])
                break;
        }
        if (j == newSize) {
            arr[newSize] = arr[i];
            newSize++;
        }
    }
    
    return newSize;
}

int main(){
    int arr[] = {1, 2, 3, 2, 4, 5, 1, 6};
    int size = sizeof(arr)/sizeof(arr[0]);
    
    size = removeDuplicates(arr, size);
    
    for (int i = 0; i < size; i++)
        printf("%d ", arr[i]);
        
    return 0;
}
