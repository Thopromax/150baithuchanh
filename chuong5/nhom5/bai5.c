#include <stdio.h>
int timkiem(int a[],int n,int x){
    int i;
    for (i=0;i<n;i++){
        if (a[i]==x)
            return i;
    }
    return -1;
}
int main(){
    int n,a[100],i,x;
    printf("nhap n: "); scanf("%d",&n);
    for (i=0;i<n;i++){
        printf("a[%d]=",i); scanf("%d",&a[i]);
    }
    printf("nhap x: "); scanf("%d",&x);
    int kq=timkiem(a,n,x);
    if (kq==-1)
        printf("-1");
    else
        printf("vi tri trong mangla:%d",kq);
    return 0;
}