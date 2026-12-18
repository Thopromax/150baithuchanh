#include <stdio.h>
int demnguyento(int a[],int n){
    int dem=0,i,j,kt;
    for (i=0;i<n;i++){
        if (a[i]<2) continue;
        kt=1;
        for (j=2;j<=a[i]/2;j++){
            if (a[i]%j==0){
                kt=0;
                break;
            }
        }
        if (kt==1) dem++;
    }
    return dem; 
}
int main(){
    int n,a[100],i;
    printf("nhap n: "); scanf("%d",&n);
    for (i=0;i<n;i++){
        printf("a[%d]=",i); scanf("%d",&a[i]);
    }
    printf("so luong so nguyen to trong mang=%d",demnguyento(a,n));
    return 0;
}