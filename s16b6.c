#include <stdio.h>

int main() {
    char s[] = "xin chao";
    int count = 0;

    for (int i = 0; s[i] != '\0'; i++) {
        if ((s[i] >= 65 && s[i] <= 90) || (s[i] >= 97 && s[i] <= 122)) {
            count++;
        }
    }

    printf("So ky tu la chu cai trong chuoi la: %d\n", count);

    return 0;
}

