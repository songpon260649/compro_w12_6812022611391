#include <stdio.h>
int main() {
    int x = 10; // กำหนดค่าเริ่มต้น x = 10
    int *ptr; // ประกาศ pointer สำหรับชี้ไปที่ int
    ptr = &x; // ให้ ptr ชี้ไปที่ตัวแปร x

    printf("Before: x = %d\n", x); // แสดงค่าก่อนเปลี่ยน
    *ptr = 20; // ใช้ pointer เปลี่ยนค่า x เป็น 20
    printf("After: x = %d\n", x); // แสดงค่าหลังเปลี่ยน
    return 0;
}