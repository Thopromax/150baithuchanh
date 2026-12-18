#include <stdio.h>
int tinhTongMang(int a[], int n){
    int tong=0;
    for (int i=0;i<n;i++){
        tong+=a[i];
    }
    return tong;
}
int main(){
    int n,a[100];
    printf("nhap n: "); scanf("%d",&n);
    for (int i=0;i<n;i++){
        printf("a[%d]=",i); scanf("%d",&a[i]);
    }
    printf("tong cac phan tu trong mang=%d",tinhTongMang(a,n));
    return 0;
}