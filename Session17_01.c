#include <stdio.h>
#include <string.h>

int laPalindrome(char chuoi[]) {
    int left = 0;
    int right = strlen(chuoi) - 1;

    while (left < right) {
        if (chuoi[left] != chuoi[right]) {
            return 0; 
        }
        left++;
        right--;
    }
    return 1; 
}

int main() {
    char chuoi[100];

    printf("Nhap chuoi: ");
    fgets(chuoi, sizeof(chuoi), stdin);


    size_t len = strlen(chuoi);
    if (chuoi[len - 1] == '\n') {
        chuoi[len - 1] = '\0';
    }

    if (laPalindrome(chuoi)) {
        printf("La palindrome\n");
    } else {
        printf("Khong phai palindrome\n");
    }

    return 0;
}
