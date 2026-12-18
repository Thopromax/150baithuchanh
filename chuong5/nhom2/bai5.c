#include <stdio.h>
int kiemTraHoanThien(int n){
    int chuso=n%10;
    int tong=0;
    while(n>0){
        chuso=n%10;
        tong+=chuso;
        n/=10;
    }
    return tong;
}
int main(){
    int n;
    printf("nhap n: "); scanf("%d",&n);
    printf("tong cac chu so cua n la:%d",kiemTraHoanThien(n));
    return 0;

}