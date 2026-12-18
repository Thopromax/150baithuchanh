#include <stdio.h>
int tinhUCLN(int a, int b){
    while (b!=0){
        int r=a%b;
        a=b;
        b=r;
    }
    return a;}
int main(){
    int a,b;
    printf("nhap a "); scanf("%d",&a);
    printf("nhap b "); scanf("%d",&b);
    printf("UCLN la: %d",tinhUCLN(a,b));
    return 0;
}