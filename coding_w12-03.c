#include <stdio.h>

// ฟังก์ชัน doubleArray: รับ pointer ของ array และขนาด
void doubleArray(int *arr, int size) {
    for (int i = 0; i < size; i++) {
        *(arr + i) *= 2; // คูณค่าทุกตัวด้วย 2 ผ่าน pointer
    }
}

int main() {
    int a[] = {1, 2, 3, 4, 5};
    int size = 5;

    printf("Before: ");
    for (int i = 0; i < size; i++) printf("%d ", a[i]);
    printf("\n");

    doubleArray(a, size); // ส่ง array ให้ฟังก์ชัน

    printf("After: ");
    for (int i = 0; i < size; i++) printf("%d ", a[i]);
    printf("\n");
    return 0;
}