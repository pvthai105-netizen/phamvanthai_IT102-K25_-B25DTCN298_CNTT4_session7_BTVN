#include <stdio.h>

int main() {
    int n, temp, reversed = 0, digit;

    printf("Nhap vao mot so nguyen duong: ");
    scanf("%d", &n);

    temp = n; 

    while (temp > 0) {
        digit = temp % 10;            
        reversed = reversed * 10 + digit; 
        temp /= 10;                   
    }

    if (n == reversed)
        printf("%d la so doi xung.\n", n);
    else
        printf("%d khong phai la so doi xung.\n", n);

    return 0;
}

