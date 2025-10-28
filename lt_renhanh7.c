#include <stdio.h>

int main() {
    char alphabet;

    printf("Nhap mot ky tu: ");
    scanf("%c", &alphabet);

    if (alphabet >= 'a' && alphabet <= 'z') {
        printf("Chu hoa : %c\n", alphabet - 32);
    } 
    else if (alphabet >= 'A' && alphabet <= 'Z') {
        printf("Chu thuong : %c\n", alphabet + 32);
    } 
    else {
        printf("Khong phai chu cai.\n");
    }

    return 0;
}

