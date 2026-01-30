#include <stdio.h>
#include <string.h>

typedef struct{
    char masach[20];
    char tensach[100];
    char tacgia[100];
    char nhaxuatban[100];
    int sotrang;
    int namxuatban;
    long long giaban;
} sach;

void x(char *s){
    s[strcspn(s, "\n")] = '\0';
}
void NhapSACH(sach *s){
    printf("Nhap ma sach: ");
    fgets(s->masach, sizeof(s->masach), stdin);
    x(s->masach);
    printf("Nhap ten sach: ");
    fgets(s->tensach, sizeof(s->tensach), stdin);
    x(s->tensach);
    printf("Tac gia: ");
    fgets(s->tacgia, sizeof(s->tacgia), stdin);
    x(s->tacgia);
    printf("Nha xuat ban: ");
    fgets(s->nhaxuatban, sizeof(s->nhaxuatban), stdin);
    x(s->nhaxuatban);
    printf("So trang: ");
    scanf("%d", &s->sotrang);
    printf("Nam xuat ban: ");
    scanf("%d", &s->namxuatban);
    printf("Gia ban: ");
    scanf("%lld", &s->giaban);
    getchar(); 
}
void XuatSACH(const sach *s){
    printf("\nTHONG TIN SACH");
    printf("\nMa sach: %s", s->masach);
    printf("\nTen sach: %s", s->tensach);
    printf("\nTac gia: %s", s->tacgia);
    printf("\nNha xuat ban: %s", s->nhaxuatban);
    printf("\nSo trang: %d", s->sotrang);
    printf("\nNam xuat ban: %d", s->namxuatban);
    printf("\nGia ban: %lld\n", s->giaban);
}
void timtheoma(const sach *s){
    char ma[20];
    printf("\nNhap ma sach can tim: ");
    fgets(ma, sizeof(ma), stdin);
    x(ma);
    if(strcmp(s->masach, ma) == 0){
        XuatSACH(s);
    } else {
        printf("\nKhong tim dc\n");
    }
}
int main(){
    sach s;
    printf("NHAP THONG TIN SACH\n");
    NhapSACH(&s);
    printf("\nTIM SACH\n");
    timtheoma(&s);
    return 0;
}
