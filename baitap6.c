#include <stdio.h>

int main() {
    int a, b, temp;
    int x, y;


    printf("Nhap so nguyen duong thu nhat: ");
    scanf("%d", &a);
    printf("Nhap so nguyen duong thu hai: ");
    scanf("%d", &b);

    
    if (a <= 0 || b <= 0) {
        printf("Vui long nhap 2 so nguyen duong!\n");
        return 1; 
    }

    
    x = a;
    y = b;

    
    while (b != 0) {
        temp = a % b;
        a = b;
        b = temp;
    }


    int UCLN = a;
    long long BCNN = (long long)x * y / UCLN; 

    printf("Boi chung nho nhat (BCNN) cua %d va %d la: %lld\n", x, y, BCNN);

    return 0;
}

