#include <stdio.h>
void tinhHCN(float dai, float rong, float *chuVi, float *dienTich){
    *chuVi=(dai+rong)*2;
    *dienTich=dai*rong;
}
int main(){
    float dai,rong,chuVi,dienTich;
    printf("nhap dai: "); scanf("%f",&dai);
    printf("nhap rong: "); scanf("%f",&rong);   
    tinhHCN(dai,rong,&chuVi,&dienTich);
    printf("chu vi=%f, dien tich=%f", chuVi, dienTich);
    return 0;
}