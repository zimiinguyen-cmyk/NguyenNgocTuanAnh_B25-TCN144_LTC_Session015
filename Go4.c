#include <stdio.h>

int sumArray(int a[], int n){
    int sum = 0;
    for (int i = 0; i < n; i++){
        sum += a[i];
    }
    return sum;
}

int main()
{
    int n;
    int a[100];

    printf("Nhap so luong phan tu: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++){
        printf("Nhap a[%d]: ", i);
        scanf("%d", &a[i]);
    }

    printf("Tong cac phan tu trong mang la: %d\n", sumArray(a, n));
    return 0;
}
