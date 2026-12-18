#include <stdio.h>
void chuanHoaThoiGian(int *gio, int *phut, int *giay){
    if (*giay>60){
        *phut+=*giay/60;
        *giay=*giay%60;
    }
    if (*phut>60){
        *gio+=*phut/60;
        *phut=*phut%60;
    }
}
int main(){
    int gio,phut,giay;
    printf("nhap gio: "); scanf("%d",&gio);
    printf("nhap phut: "); scanf("%d",&phut);
    printf("nhap giay: "); scanf("%d",&giay);
    chuanHoaThoiGian(&gio,&phut,&giay);
    printf("sau khi chuan hoa: gio=%d, phut=%d, giay=%d", gio, phut, giay);
return 0;
}