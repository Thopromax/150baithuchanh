#include <stdio.h>
int kiemtranamnhuan(int nam){
    if (nam%4==0 && nam%100!=0 || nam%400==0){
        return 1;
    } else {
        return 0;
    }
}
int main(){
    int nam;
    printf("nhap nam: "); scanf("%d",&nam);
    if (kiemtranamnhuan(nam)==1){
        printf("1");
    } else {
        printf("0");
    }
    return 0;
}