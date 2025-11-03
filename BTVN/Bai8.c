#include <stdio.h>
#include <math.h>

int isPrime(int n) {
    if (n < 2)
        return 0;
    for (int i = 2; i <= sqrt(n); i++) {
        if (n % i == 0)
            return 0;
    }
    return 1;
}

int main() {
    int n;

    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    int a[n];

    printf("Nhap cac phan tu cua mang:\n");
    for (int i = 0; i < n; i++) {
        printf("a[%d] = ", i);
        scanf("%d", &a[i]);
    }

    int sum = 0;

    for (int i = 0; i < n; i++) {
        if (isPrime(a[i]))
            sum += a[i];
    }

    printf("Tong cac so nguyen to trong mang la: %d\n", sum);

    return 0;
}

