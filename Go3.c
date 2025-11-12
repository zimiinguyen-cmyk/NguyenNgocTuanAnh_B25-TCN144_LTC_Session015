#include <stdio.h>

int reverseNumber(int n){
    int rev = 0;
    while (n != 0){
        rev = rev * 10 + n % 10;
        n /= 10;
    }
    return rev;
}

int main(){
    int num;
    printf("Nhap mot so nguyen: ");
    scanf("%d", &num);

    printf("So dao nguoc la: %d\n", reverseNumber(num));
    return 0;
}
