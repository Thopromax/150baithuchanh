#include <stdio.h>
long tinhgiaithua(int n){
    long gt=1;
    for(int i=1;i<=n;i++){
        gt*=i;
    }
return gt;}
int main(){
    int n;
    printf("nhap n: "); scanf("%d",&n);
    printf("giai thua cua %d la: %ld",n,tinhgiaithua(n));
    return 0;
}