#include <stdio.h>

int main() {
    char s[] = "Hello my gmail is test123@gmail.com";
    int letter = 0;
    int digits = 0;
    int special = 0;

    for (int i = 0; s[i] != '\0'; i++) {
        int ascii = (int)s[i]; 
        if ((ascii >= 65 && ascii <= 90) || (ascii >= 97 && ascii <= 122)) {
            letter++;
        } else if (ascii >= 48 && ascii <= 57) {
            digits++;
        } else if (ascii != 32) {
            special++;
        }
    }

    printf("So ky tu la chu cai: %d\n", letter);
    printf("So ky tu la chu so: %d\n", digits);
    printf("So ky tu dac biet: %d\n", special);

    return 0;
}

