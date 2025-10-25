#include <stdio.h>

int main() {
    float toan, van, anh;
    float tong, trungBinh;

    // Yeu cau nguoi dung nhap diem
    printf("Nhap diem Toan: ");
    scanf("%f", &toan);

    printf("Nhap diem Van: ");
    scanf("%f", &van);

    printf("Nhap diem Anh: ");
    scanf("%f", &anh);

    // Tinh tong diem va diem trung binh
    tong = toan + van + anh;
    trungBinh = tong / 3;

    // In ket qua ra man hinh voi 2 chu so thap phan
    printf("\nTong diem = %.2f\n", tong);
    printf("Diem trung binh = %.2f\n", trungBinh);

    return 0;
}

