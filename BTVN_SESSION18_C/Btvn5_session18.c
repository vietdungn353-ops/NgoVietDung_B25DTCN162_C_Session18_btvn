#include <stdio.h>
void update(int arr[], int pos, int newValue) {
    arr[pos] = newValue;
}
void printArray(int arr[], int size) {
    int i;
    for (i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
}
int main() {
    int a[] = {2, 4, 6, 8, 10};
    int size = sizeof(a) / sizeof(a[0]);
    update(a, 2, 99);
    printArray(a, size);
    return 0;
}
