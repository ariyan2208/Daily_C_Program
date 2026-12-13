#include <stdio.h>

void heapify(int a[], int n, int i) {
    int small = i;
    int left = 2 * i + 1;
    int right = 2 * i + 2;

    if (left < n && a[left] < a[small]) {
        small = left;
    }
    if (right < n && a[right] < a[small]) {
        small = right;
    }
    if (small != i) {
        int temp = a[i];
        a[i] = a[small];
        a[small] = temp;

        heapify(a, n, small);
    }
}

int main() {
    int a[] = {6, 7, 3, 4, 9, 6, 7, 8, 9};
    int n = 9;

    for (int i = n / 2 - 1; i >= 0; i--) {
        heapify(a, n, i);
    }

    printf("MIN Heap: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");

    return 0;
}
