#include<stdio.h>

typedef struct{
	char masach[20];
	char tensach[100];
	char tacgia[100];
	char nhaxuatban[100];
	int sotrang;
	int namxuatban;
	long long giaban;
}sach;
void NhapSACH(sach*s){
	printf("\nNhap ma sach:  ");
	fgets(s->masach, sizeof(s->masach), stdin);
	printf("\nNhap ten sach:  ");
	fgets(s->tensach, sizeof(s->tensach), stdin);
	printf("\nTac gia: ");
	fgets(s->tacgia, sizeof(s->tacgia), stdin);
	printf("\nNha xuat ban: "); 
	fgets(s->nhaxuatban, sizeof(s->nhaxuatban), stdin);
	
	printf("\nSo trang: ");
	scanf("%d", &s->sotrang);
	printf("\nNam xuat ban: ");
	scanf("%d", &s->namxuatban);
	printf("\nGia ban: ");
	scanf("%lld", &s->giaban);
}
void XuatSACH(sach*s){
	printf("Ma sach: %s\n",s->masach);
	printf("Ten sach:  %s\n", s->tensach);
	printf("Tac gia: %s\n", s->tacgia);
	printf("Nha xuat ban: %s\n", s->nhaxuatban);
	printf("SO trang: %d\n", s->sotrang);
	printf("Nam xuat ban: %d\n", s->namxuatban);
	printf("Gia ban:  %lld\n", s->giaban);
	
}
void inSach(const sach*s) {
 
    printf("Ma sach: %s", s->masach);
    printf("Ten sach: %s", s->tensach);
    printf("Tac Gia: %s", s->tacgia);
    printf("Nha Xuat Ban: %s\n", s->nhaxuatban);
    printf("Gia Ban: %lld\n", s->giaban);
    printf("So Trang: %d\n", s->sotrang);
    printf("Nam Xuat Ban: %d", s->namxuatban);

}
void LuuFile(sach *s){
    FILE *fp = fopen("Sach.txt", "w");
    if (fp == NULL){
        printf("Khong the mo file de ghi!\n");
        return;
    }
    fprintf(fp, "Ma sach: %s", s->masach);
    fprintf(fp, "Tac gia: %s", s->tacgia);
    fprintf(fp, "Nam xuat ban: %d\n", s->namxuatban);
    fprintf(fp, "Gia ban: %lld\n", s->giaban);
    fprintf(fp, "So trang: %d\n", s->sotrang);
    fprintf(fp, "Nha xuat ban: %s", s->nhaxuatban);

    fclose(fp);
    printf("Luu thanh cong\n");
}
int main(){
	sach s;
	printf("\nThong tin cuon sach: ");
	NhapSACH(&s);
	printf("\nTTin sach: ");
    inSach(&s);
    LuuFile(&s);
	return 0;
}
