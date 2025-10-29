#include <stdio.h>

int main() {
    int n;
    
    
    printf("Nhap vao mot so nguyen: ");
    scanf("%d", &n);

    
    if (n < 0) {
        n = -n; 
        printf("-");
    }


    int temp = n;
    int div = 1;
    while (temp >= 10) {
        temp /= 10;
        div *= 10;
    }

    
    while (div > 0) {
        int digit = n / div;      
        printf("%d ", digit);
        n %= div;                 
        div /= 10;               
    }

    printf("\n");
    return 0;
}

