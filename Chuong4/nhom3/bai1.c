#include <stdio.h>
int main(){
    int n,a[100],i,j,tangdan=0;
    printf("nhap n: "); scanf("%d",&n);
    for (i=0;i<n;i++){
        printf("a[%d]= ",i); scanf("%d",&a[i]);    }    
    for (i=0;i<n;i++){
        printf("mang vua nhap la: a%d=[%d]\n",i,a[i]);   }
    for (i=0;i<n-1;i++){
        for (j=0;j<n-1-i;j++){
            if (a[j]>a[j+1]){
                tangdan=a[j];
                a[j]=a[j+1];
                a[j+1]=tangdan;
            }
        }
    }
    printf("mang sau khi sap xep tang dan la: ");
    for (i=0;i<n;i++){
        printf("a[%d]=%d ",i,a[i]);
    }
    return 0;
  }