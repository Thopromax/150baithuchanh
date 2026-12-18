
int kiemtrahoanthien(int n){
    int tong=0;
    if (n<1) {
      return 0;
    }
    for( int i=1;i<=n/2;i++){
        if (n%i==0){
            tong+=i;
        }
    }
    if (tong==n){
        return 1;
    }
    else{
        return 0;
    }
}
int main(){
    int n;
    printf("nhap n: "); scanf("%d",&n);
    if (kiemtrahoanthien(n)==1){
        printf("1");
    } else {
        printf("0");
    }
    return 0;
}#include <stdio.h>