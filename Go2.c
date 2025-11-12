#include <stdio.h>

int sumDigits(int n){
    int sum = 0;
    if (n < 0){
    	n = -n;
	}
    while (n > 0){
        sum += n % 10; 
        n /= 10;
    }
    return sum;
}

int main(){
    int num;
    printf("Nhap so nguyen: ");
    scanf("%d", &num);
    printf("Tong cac chu so la: %d\n", sumDigits(num));
    return 0;
}
