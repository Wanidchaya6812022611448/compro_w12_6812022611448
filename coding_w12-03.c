#include <stdio.h>   // ไลบรารีมาตรฐานสำหรับการ input/output

// ฟังก์ชัน doubleArray สำหรับคูณค่าทุกตัวใน array ด้วย 2
// arr คือ pointer ที่ชี้ไปยัง array จริง ๆ
// size คือจำนวนสมาชิกใน array
void doubleArray(int *arr, int size) {
    int i;                  // ประกาศตัวแปรวนลูป i
    for(i = 0; i < size; i++) {    // วนลูปตั้งแต่ i=0 ถึง i<size-1
        arr[i] = arr[i] * 2;       // เข้าถึงสมาชิก arr[i] แล้วคูณด้วย 2
    }
}

int main() {               // จุดเริ่มต้นของโปรแกรม
    int all[5] = {1, 2, 3, 4, 5};   // ประกาศ array ขนาด 5 และกำหนดค่าเริ่มต้น
    int size = 5;          // เก็บจำนวนสมาชิกของ array ในตัวแปร size
    int i;                 // ตัวแปรวนลูป

    printf("Before: ");    // พิมพ์ข้อความก่อนแสดง array เดิม
    for(i = 0; i < size; i++) {        // วนลูปแสดงค่าของ array เดิม
        printf("%d ", all[i]);         // พิมพ์ค่าของสมาชิกทีละตัว
    }
    printf("\n");          // ขึ้นบรรทัดใหม่

    doubleArray(all, size);    // เรียกใช้ฟังก์ชัน doubleArray() เพื่อคูณค่าทุกตัวด้วย 2

    printf("After: ");     // พิมพ์ข้อความก่อนแสดง array หลังแก้ไข
    for(i = 0; i < size; i++) {        // วนลูปแสดงค่าของ array ใหม่
        printf("%d ", all[i]);         // พิมพ์ค่าของสมาชิกทีละตัว (หลังคูณ 2 แล้ว)
    }
    printf("\n");          // ขึ้นบรรทัดใหม่

    return 0;              // จบโปรแกรม
}

//สรุป ใช้ pointer ส่ง array เข้าไปในฟังก์ชัน แล้วแก้ไขค่าทุกตัวใน array