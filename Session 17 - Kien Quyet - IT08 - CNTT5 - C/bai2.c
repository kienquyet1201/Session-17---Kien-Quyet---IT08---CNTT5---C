#include <stdio.h>
#include <string.h>
#include <ctype.h>
int main() {
    int choice;
    char str[200];

    printf("----- MENU -----\n");
    printf("1. Chuyen chuoi thanh chu hoa\n");
    printf("2. Chuyen chuoi thanh chu thuong\n");
    printf("Nhap lua chon: ");
    scanf("%d", &choice);
    getchar();
    printf("Nhap chuoi bat ky: ");
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = '\0';  
    if (choice == 1) {
        for (int i = 0; str[i] != '\0'; i++) {
            str[i] = toupper(str[i]);
        }
        printf("Chuoi sau khi chuyen thanh CHU HOA: %s\n", str);

    } else if (choice == 2) {
        for (int i = 0; str[i] != '\0'; i++) {
            str[i] = tolower(str[i]);
        }
        printf("Chuoi sau khi chuyen thanh chu thuong: %s\n", str);
    } else {
        printf("Lua chon khong hop le!\n");
    }

    return 0;
}

