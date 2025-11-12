#include <stdio.h>

int mostFrequent(int a[], int n){
    int maxCount = 0;
    int mostValue = a[0];

    for (int i = 0; i < n; i++){
        int c = 0;
        for (int j = 0; j < n; j++){
            if (a[i] == a[j])
                c++;
        }
        if (c > maxCount){
            maxCount = c;
            mostValue = a[i];
        }
    }

    printf("So lan xuat hien: %d\n", maxCount);
    return mostValue;
}

int main(){
    int n, a[100];

    printf("Nhap so luong phan tu: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++){
        printf("Nhap a[%d]: ", i);
        scanf("%d", &a[i]);
    }

    printf("Phan tu xuat hien nhieu nhat la: %d\n", mostFrequent(a, n));

    return 0;
}
