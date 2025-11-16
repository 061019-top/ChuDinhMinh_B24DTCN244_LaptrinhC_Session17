#include <stdio.h>
#include <string.h>

int main() {
    char chuoi[200];
    char tuDaiNhat[100] = "";
    int doDaiMax = 0;

    printf("Nhap chuoi: ");
    fgets(chuoi, sizeof(chuoi), stdin);
    chuoi[strcspn(chuoi, "\n")] = 0;

    char *tu = strtok(chuoi, " ");
    while (tu != NULL) {
        int doDai = strlen(tu);
        if (doDai > doDaiMax) {
            doDaiMax = doDai;
            strcpy(tuDaiNhat, tu);
        }
        tu = strtok(NULL, " ");
    }

    printf("Tu dai nhat: %s\n", tuDaiNhat);
    printf("Do dai: %d\n", doDaiMax);

    return 0;
}
