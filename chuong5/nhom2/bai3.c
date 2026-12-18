#include <stdio.h>
float doicsangf(float c){
    return (c*1.8)+32;
}
int main(){
    float c;
    printf("nhap do C: "); scanf("%f",&c);
    printf("do F la: %0.2f",doicsangf(c));
    return 0;
}