#include <stdio.h>

int main() {
    int n, x;
    
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    int a[n];

    printf("Nhap cac phan tu cua mang:\n");
    for (int i = 0; i < n; i++) {
        printf("a[%d] = ", i);
        scanf("%d", &a[i]);
    }

    printf("Nhap gia tri can tim x: ");
    scanf("%d", &x);

    int found = 0;
    printf("Vi tri cua x trong mang: ");
    for (int i = 0; i < n; i++) {
        if (a[i] == x) {
            printf("%d ", i);
            found = 1;
        }
    }

    if (!found) {
        printf("Khong tim thay x trong mang.");
    }

    return 0;
}

