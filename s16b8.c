#include <stdio.h>

int main() {
    char s[] = "hello world"; //khai bao va gan chuoi  
    int i = 0;

    //viet hoa chu cai cua tu dau tien neu la chu cai  
    if (s[0] >= 'a' && s[0] <= 'z') {
        s[0] = s[0] - 32; // chuyen sang chu hoa theo bang ma ASCII
    }

    // duyet chuoi tu ki tu thu 2
    for (i = 1; s[i] != '\0'; i++) {
        // neu ki tu truoc la khoang trong và ki tu hien tai là chu thuong
        if (s[i - 1] == ' ' && s[i] >= 'a' && s[i] <= 'z') {
            s[i] = s[i] - 32; // chuyen ki tu sang chu hoa
        }
    }

    printf("%s\n", s); // in chuoi  

    return 0;
}

