#include <stdio.h>
#include <string.h>

void daoChuoi(char *chuoiGoc, char *chuoiDao) {
    int doDai = strlen(chuoiGoc);

    char *conTroDau = chuoiDao;
    char *conTroCuoi = chuoiGoc + doDai - 1;

    while (conTroCuoi >= chuoiGoc) {
        *conTroDau = *conTroCuoi;
        conTroDau++;
        conTroCuoi--;
    }

    *conTroDau = '\0'; 
}

int main() {
    char inputString[100];
    char reverseString[100];

    printf("Nhap vao chuoi: ");
    fgets(inputString, sizeof(inputString), stdin);

    inputString[strcspn(inputString, "\n")] = '\0';

    daoChuoi(inputString, reverseString);

    printf("Chuoi ban dau: %s\n", inputString);
    printf("Chuoi dao nguoc: %s\n", reverseString);

    return 0;
}

