#include <stdio.h>

// Định nghĩa kiểu cấu trúc HANGHOA
typedef struct
{
    char MAHANG[5];
    char TENHANG[20];
    char DVT[10];
    float DONGIA;
    int SOLUONG;
    float TRIGIA;
} HANGHOA;

int main()
{
    HANGHOA DS[100]; // Mảng chứa 100 hàng hóa
    int i, n;
    char f;

    i = 0;

    // Nhập danh sách hàng hóa
    do
    {
        printf("\nNhap hang hoa thu %d", i + 1);

        printf("\nMa hang: ");
        scanf("%s", DS[i].MAHANG);

        printf("Ten hang: ");
        scanf("%s", DS[i].TENHANG);

        printf("Don vi tinh: ");
        scanf("%s", DS[i].DVT);

        printf("Don gia: ");
        scanf("%f", &DS[i].DONGIA);

        printf("So luong: ");
        scanf("%d", &DS[i].SOLUONG);

        // Tính trị giá
        DS[i].TRIGIA = DS[i].DONGIA * DS[i].SOLUONG;

        i++;

        printf("\nBan muon nhap tiep khong? (c/k): ");
        scanf(" %c", &f);

    } while (f == 'c');

    n = i;

    // In toàn bộ danh sách hàng hóa
    printf("\n===== DANH SACH HANG HOA =====\n");

    printf("\n%-10s %-15s %-10s %-10s %-10s %-10s\n",
           "MAHANG", "TENHANG", "DVT", "DONGIA", "SOLUONG", "TRIGIA");

    for (i = 0; i < n; i++)
    {   
        printf("%-10s %-15s %-10s %-10.2f %-10d %-10.2f\n",
               DS[i].MAHANG,
               DS[i].TENHANG,
               DS[i].DVT,
               DS[i].DONGIA,
               DS[i].SOLUONG,
               DS[i].TRIGIA);
    }

    // In các hàng hóa có số lượng > 100
    printf("\n===== HANG HOA CO SO LUONG > 100 =====\n");

    printf("\n%-10s %-15s %-10s %-10s %-10s %-10s\n",
           "MAHANG", "TENHANG", "DVT", "DONGIA", "SOLUONG", "TRIGIA");

    for (i = 0; i < n; i++)
    {
        if (DS[i].SOLUONG > 100)
        {
            printf("%-10s %-15s %-10s %-10.2f %-10d %-10.2f\n",
                   DS[i].MAHANG,
                   DS[i].TENHANG,
                   DS[i].DVT,
                   DS[i].DONGIA,
                   DS[i].SOLUONG,
                   DS[i].TRIGIA);
        }
    }

    return 0;
}