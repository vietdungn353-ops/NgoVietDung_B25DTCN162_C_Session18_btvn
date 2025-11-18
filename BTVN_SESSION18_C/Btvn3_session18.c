#include <stdio.h>
void sum(int *x, int *y, int *result) {
    *result = *x + *y;
}
int main() {
    int a = 7, b = 12, kq;
    sum(&a, &b, &kq);
    printf("Tong hai so la: %d\n", kq);
    return 0;
}
