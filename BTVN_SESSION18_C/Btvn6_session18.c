#include <stdio.h>
int find(int arr[], int size, int value) {
    int i;
    for (i = 0; i < size; i++) {
        if (arr[i] == value) {
            return i;
        }
    }
    return -1;
}
int main() {
    int a[] = {1, 2, 4, 5, 6, 7};
    int size = sizeof(a) / sizeof(a[0]);
    int pos = find(a, size, 7);
    printf("%d", pos);
    return 0;
}
