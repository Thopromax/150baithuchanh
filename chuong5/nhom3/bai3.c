#include <stdio.h>
void tinhTongTich(int a, int b, int *tong, int *tich){
    *tong=a+b;
    *tich=a*b;
}
int main(){
    int a,b,tong,tich;
    printf("nhap a: "); scanf("%d",&a);
    printf("nhap b: "); scanf("%d",&b);
    tinhTongTich(a,b,&tong,&tich);
    printf("tong=%d, tich=%d", tong, tich);
    return 0;
}