#include <stdio.h>
#include <string.h>
int main() {
    char Nhapmang[100], reverseString[100];
    char *pInput, *pReverse;
    int length, i;
    printf("Nhap vao chuoi: ");
    scanf("%[^\n]", Nhapmang);
    length = strlen(Nhapmang);
    pInput = Nhapmang;
    pReverse = reverseString;
    for(i = length - 1; i >= 0; i--) {
        *pReverse = *(pInput + i);
        pReverse++;
    }
    *pReverse = '\0';
    // In ra k?t qu?
    printf("Chuoi ban da nhap: %s\n", Nhapmang);
    printf("Chuoi dao nguoc: %s\n", reverseString);
    return 0;
}
