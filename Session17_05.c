#include <stdio.h>
#include <string.h>
#include <ctype.h>

void chuyenVeChuThuong(char *chuoi) {
    for (int i = 0; chuoi[i] != '\0'; i++) {
        chuoi[i] = tolower(chuoi[i]);
    }
}

int main() {
    char str1[100], str2[100];

    printf("Nhap chuoi thu nhat: ");
    fgets(str1, sizeof(str1), stdin);
    str1[strcspn(str1, "\n")] = 0;

    printf("Nhap chuoi thu hai: ");
    fgets(str2, sizeof(str2), stdin);
    str2[strcspn(str2, "\n")] = 0;

    chuyenVeChuThuong(str1);
    chuyenVeChuThuong(str2);

    if (strcmp(str1, str2) == 0) {
        printf("Giong nhau\n");
    } else {
        printf("Khac nhau\n");
    }

    return 0;
}
