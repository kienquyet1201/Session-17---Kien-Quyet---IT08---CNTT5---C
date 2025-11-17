#include <stdio.h>
#include <string.h>
int main() {
    char str[300];
    char longest[100] = "";
    int maxLen = 0;
    printf("Nhap chuoi: ");
    fgets(str, sizeof(str), stdin);
    str[strcspn(str, "\n")] = '\0';
    char word[100];
    int j = 0;
    for (int i = 0; ; i++) {
        if (str[i] != ' ' && str[i] != '\0') {
            word[j++] = str[i];
        } else {
            word[j] = '\0';
            if (j > maxLen) {
                maxLen = j;
                strcpy(longest, word);
            }
            j = 0; 
        }
        if (str[i] == '\0') break;
    }

    printf("Tu dai nhat: \"%s\"\n", longest);
    printf("Do dai: %d\n", maxLen);

    return 0;
}

