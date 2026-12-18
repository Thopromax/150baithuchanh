#include <stdio.h>
int sapxeptang(int a[],int n){
    int i,j,tang;
    for (i=0;i<n;i++){
        for (j=i+1;j<n;j++){
            if (a[i]>a[j]){
                tang=a[i];
                a[i]=a[j];
                a[j]=tang;
            }
        }
    }
}
int main(){
    int a[100],n,i;
    printf("nhap n: "); scanf("%d",&n);
    for (i=0;i<n;i++){
        printf("a[%d]=",i); scanf("%d",&a[i]);
    }
    printf("mang sau khi sap xep tang dan la:\n");
    sapxeptang(a,n);    
    for (i=0;i<n;i++){
        printf("%d ",a[i]);
    }
    return 0;
}