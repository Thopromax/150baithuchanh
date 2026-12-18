#include <stdio.h>
int main(){
    int n,a[100],i,tong=0;
    printf("nhap n: "); scanf("%d",&n);
    for (i=0;i<n;i++){
        printf("a[%d]= ",i); scanf("%d",&a[i]);    }    
    for (i=0;i<n;i++){
        if (a[i]%2==0)
        tong+=a[i];}
            printf("tong phan tu chan la: %d\n",tong);
    tong=0;
    for (i=0;i<n;i++){        
        if (a[i]%2!=0)
        tong+=a[i];}
            printf("tong phan tu le la: %d\n",tong);
    return 0;
  }