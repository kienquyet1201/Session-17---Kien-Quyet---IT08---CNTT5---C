#include<stdio.h>
#include<string.h>
int main(){
    int i;
    char chuoi1[100], chuoi2[100], chuoi[200];
    printf("nhap chuoi 1: ");
    fgets(chuoi1, sizeof(chuoi1), stdin);
    chuoi1[strcspn(chuoi1, "\n")] = '\0';
    printf("nhap chuoi 2: ");
    fgets(chuoi2, sizeof(chuoi2), stdin);
    chuoi2[strcspn(chuoi2, "\n")] = '\0';
    int leg1 = strlen(chuoi1);
    printf("chuoi dai %d \n", leg1);
    int leg2 = strlen(chuoi2);
    printf("chuoi dai %d \n", leg2);
    for (i = 0; i < leg1; i++) {
        chuoi[i] = chuoi1[i];
    }
    for (i = 0; i < leg2; i++) {
        chuoi[i + leg1] = chuoi2[i];
    }
    chuoi[leg1 + leg2] = '\0';
    printf("%s", chuoi);
    return 0;
}

