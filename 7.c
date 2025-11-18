#include <stdio.h>
#include <string.h>
int main(){
    char hovadem[50];
    char ten[50];
    int ngaysinh, thangsinh,namsinh;
    float diemtrungbinh;
    char sodienthoai[12];
    printf("nhap ho va dem: ");
    fgets(hovadem, sizeof(hovadem),stdin);
    hovadem[strcspn(hovadem,"\\n")]='\\0';
    printf("nhap ten: ");
    fgets(ten, sizeof(ten),stdin);
    ten[strcspn(ten,"\\n")]='\\0';
    printf("nhap ngay sinh: ");
    scanf("%d", & ngaysinh);
    printf("nhap thang sinh: ");
    scanf("%d", & thangsinh);
    printf("nhap nam sinh: ");
    scanf("%d", & namsinh);
    printf("nhap diem trung binh: ");
    scanf("%f", & diemtrungbinh);
    fflush (getchar() != '\\n');
    printf("nhap so dien thoai: ");
    fgets(sodienthoai, sizeof(sodienthoai),stdin);
    sodienthoai[strcspn(sodienthoai,"\\n")]='\\0';
    printf("\\n Thong tin ban nhap thanh cong !!!\\n");
    printf("+------------------------------Thong tin ca nhan------------------------------------+\\n");
    printf("|Ho va ten:    %s\\n                                                              |", hovadem, ten);
    printf("|Ngay sinh:    %d\\n                                                          |", ngaysinh, thangsinh,namsinh)  ;
    printf("|Diem trung binh:    %2f\\n                                                         |", diemtrungbinh);
    printf("|So dien thoai:   %s\\n                                                             |", sodienthoai);
    printf("+-----------------------------------------------------------------------------------+\\n");
    return 0;
}
