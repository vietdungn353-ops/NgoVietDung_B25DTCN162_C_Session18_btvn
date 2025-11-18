#include <stdio.h>
void sort(int arr[], int size) {
    int i, j, temp;
    for (i = 0; i < size - 1; i++) {
        for (j = 0; j < size - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}
int main() {
    int a[] = {5, 1, 9, 3, 7};
    int size = sizeof(a) / sizeof(a[0]);
    int i;
    sort(a, size);
    for (i = 0; i < size; i++) {
        printf("%d ", a[i]);
    }
    return 0;
}
