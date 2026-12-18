#include <stdio.h>
int main(){
int n,a[100],i,j,giamdan=0,max=0;
printf("nhap n: "); scanf("%d",&n);
    for (i=0;i<n;i++){
        printf("a[%d]= ",i); scanf("%d",&a[i]);    }    
    for (i=0;i<n;i++){
        printf("mang vua nhap la: a%d=[%d]\n",i,a[i]);   }
    for (i=0;i<n-1;i++){
        max = i;
        for (j=i+1;j<n;j++){
            if (a[j]>a[max]){
                max = j;
            }
        }
        if (max != i){
            giamdan=a[i];
            a[i]=a[max];
            a[max]=giamdan;
        }
    }
    printf("mang sau khi sap xep giam dan la: ");
    for (i=0;i<n;i++){
        printf("a[%d]=%d ",i,a[i]);
    }
    return 0;
  }