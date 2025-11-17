#include <stdio.h>
#include <string.h>
int main() {
    char str[200];
    char c;
    int j = 0;
    printf("Nhap chuoi bat ky: ");
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = '\0';
    printf("Nhap ky tu can xoa: ");
    scanf("%c", &c);
    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] != c) {
            str[j] = str[i];
            j++;
        }
    }
    str[j] = '\0';
    printf("Chuoi sau khi xoa ky tu '%c': %s\n", c, str);

    return 0;
}

