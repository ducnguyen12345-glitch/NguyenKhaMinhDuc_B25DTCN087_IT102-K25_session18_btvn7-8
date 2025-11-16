#include <stdio.h>

void sapXep(int *arr, int n) {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (*(arr + j) > *(arr + j + 1)) {
                int temp = *(arr + j);
                *(arr + j) = *(arr + j + 1);
                *(arr + j + 1) = temp;
            }
        }
    }
}

int main() {
    int mang[] = {7, 2, 9, 1, 5};
    int n = 5;

    printf("Mang ban dau: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", mang[i]);
    }

    sapXep(mang, n);

    printf("\nMang sau khi sap xep: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", mang[i]);
    }

    return 0;
}

