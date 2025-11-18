#include <stdio.h>
void printArray(int *arr, int size) {
    int i;
    for (i = 0; i < size; i++) {
        printf("%d ", *(arr + i));
    }
}
int main() {
    int a[] = {1, 3, 5, 7, 9};
    int size = sizeof(a) / sizeof(a[0]);
    printArray(a, size);
    return 0;
}
