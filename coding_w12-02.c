#include <stdio.h>

// ฟังก์ชัน swap: รับ pointer ของ a,b แล้วสลับค่า
void swap(int *a, int *b) {
    int temp = *a; // เก็บค่าของ a ชั่วคราว
    *a = *b; // ใส่ค่า b ไปยัง a
    *b = temp; // ใส่ค่าชั่วคราวไปยัง b
}

int main() {
    int a = 5, b = 10;
    printf("Before swap: a = %d, b = %d\n", a, b);
    swap(&a, &b); // ส่งที่อยู่ของ a,b ให้ฟังก์ชันเพื่อสลับค่า
    printf("After swap: a = %d, b = %d\n", a, b);
    return 0;
}