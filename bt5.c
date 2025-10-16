#include <stdio.h>

int main() {
    int a = 5;
    int b = 8;
    float c = 2.5;
    float tongThuc;
    int tongNguyen;

    tongThuc = a + b + c;
    tongNguyen = a + b + (int)c;

    return 0;
}

