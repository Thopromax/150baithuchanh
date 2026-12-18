#include <stdio.h>
#include <stdlib.h>
int main(){
    int n,i,j,a[100],tangdan;
    printf("nhap n: "); scanf("%d",&n);
    for (i=0;i<n;i++){
        printf("a[%d]= ",i); scanf("%d",&a[i]);}
    for (i=0;i<n;i++){
        printf("mang vua nhap la: a%d=[%d]\n",i,a[i]);   }
    for (i=0;i<n-1;i++){
        for (j=i+1;j<n-i-1;j++){
            if (abs(a[j])>abs(a[j+1])){
                tangdan=a[j];
                a[j]=a[j+1];
                a[j+1]=tangdan;
            }
        }
    }
    printf("mang sau khi sap xep tang dan la:\n ");
    for (i=0;i<n;i++){
        printf("%d ",a[i]);
    }
    return 0;}