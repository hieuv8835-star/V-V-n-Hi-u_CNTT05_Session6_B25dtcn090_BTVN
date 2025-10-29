#include <stdio.h>

int main() {
    int a = 0, b = 0, c = 0, choice = 0;

    while(choice != 6) {
        printf("\n--- MENU ---\n");
        printf("1. Nhap 3 so nguyen\n");
        printf("2. Tinh tong 3 so nguyen\n");
        printf("3. Tinh trung binh cong 3 so\n");
        printf("4. In ra so nho nhat trong 3 so\n");
        printf("5. In ra so lon nhat trong 3 so\n");
        printf("6. Thoat chuong trinh\n");
        printf("Moi nhap vao lua chon cua ban: ");
        scanf("%d", &choice);

        if(choice != 1 && (a == 0 && b == 0 && c == 0)) {
            printf("Vui long nhap 3 so nguyen truoc!\n");
            continue;
        }

        switch(choice) {
            case 1: {
                printf("Nhap a, b, c: ");
                scanf("%d %d %d", &a, &b, &c);
                break;
            }
            case 2: {
                printf("Tong 3 so nguyen la: %d\n", a + b + c);
                break;
            }
            case 3: {
                float avg = (a + b + c) / 3.0;
                printf("Trung binh cong 3 so la: %.2f\n", avg);
                break;
            }
            case 4: {
                int min = (a < b ? (a < c ? a : c) : (b < c ? b : c));
                printf("So nho nhat trong 3 so la: %d\n", min);
                break;
            }
            case 5: {
                int max = (a > b ? (a > c ? a : c) : (b > c ? b : c));
                printf("So lon nhat trong 3 so la: %d\n", max);
                break;
            }
            case 6: {
                printf("Thoat chuong trinh.\n");
                break;
            }
            default: {
                printf("Lua chon khong chinh xac!\n");
                break;
            }
        }
    }

    return 0;
}

