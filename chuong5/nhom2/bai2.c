#include <stdio.h>
#include <math.h>
float tinhdientichtamgiac(float a,float b,float c){
    float p=(a+b+c)/2;
    float s=sqrt(p*(p-a)*(p-b)*(p-c));
    return s;
}
int main (){
    float a,b,c;
    printf("nhap a b c: "); scanf("%f %f %f",&a,&b,&c);
    printf("dien tich tam giac la: %f",tinhdientichtamgiac(a,b,c));
    return 0;
}