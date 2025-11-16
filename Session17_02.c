#include <stdio.h>
#include <string.h>
#include <ctype.h>

void chuyenChuHoa(char *chuoi) {
    for (int i = 0; chuoi[i] != '\0'; i++) {
        chuoi[i] = toupper(chuoi[i]);
    }
}

void chuyenChuThuong(char *chuoi) {
    for (int i = 0; chuoi[i] != '\0'; i++) {
        chuoi[i] = tolower(chuoi[i]);
    }
}

int main() {
    char chuoi[100];
    int luaChon;

    printf("Nhap mot chuoi bat ky: ");
    fgets(chuoi, sizeof(chuoi), stdin);

    size_t len = strlen(chuoi);
    if (chuoi[len - 1] == '\n') {
        chuoi[len - 1] = '\0';
    }

    printf("\nMenu:\n");
    printf("1 ? Chuyen thanh chu HOA\n");
    printf("2 ? Chuyen thanh chu thuong\n");
    printf("Nhap lua chon cua ban (1 hoac 2): ");
    scanf("%d", &luaChon);

    if (luaChon == 1) {
        chuyenChuHoa(chuoi);
        printf("Chuoi sau khi chuyen thanh chu HOA: %s\n", chuoi);
    } else if (luaChon == 2) {
        chuyenChuThuong(chuoi);
        printf("Chuoi sau khi chuyen thanh chu thuong: %s\n", chuoi);
    } else {
        printf("Lua chon khong hop le.\n");
    }

    return 0;
}
