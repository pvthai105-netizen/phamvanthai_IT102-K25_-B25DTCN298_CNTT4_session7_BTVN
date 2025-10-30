#include <stdio.h>
#include <stdlib.h>

int main() {
    long long n;
    int x;
    
    // Nh?p d? li?u
    printf("Nhap so n: ");
    scanf("%lld", &n);
    
    printf("Nhap chu so x (0-9): ");
    scanf("%d", &x);
    
    // Ki?m tra x h?p l?
    if (x < 0 || x > 9) {
        printf("Vui long nhap chu so x tu 0 den 9!\n");
        return 1;
    }
    
    // X? l? s? 0 ð?c bi?t
    if (n == 0) {
        if (x == 0) {
            printf("Chu so %d xuat hien 1 lan trong %lld.\n", x, n);
        } else {
            printf("Chu so %d xuat hien 0 lan trong %lld.\n", x, n);
        }
        return 0;
    }
    
    // L?y giá tr? tuy?t ð?i c?a n
    long long temp = n < 0 ? -n : n;
    int count = 0;
    
    // Ð?m s? l?n xu?t hi?n c?a x
    while (temp > 0) {
        int digit = temp % 10;
        if (digit == x) {
            count++;
        }
        temp /= 10;
    }
    
    // In k?t qu?
    printf("Chu so %d xuat hien %d lan trong %lld.\n", x, count, n);
    
    return 0;
}
