#include <stdio.h>
int main(){
    int n,i,j,a[100],b[100],tangdan,k=0;
    printf("nhap n: "); scanf("%d",&n);
    for (i=0;i<n;i++){
        printf("a[%d]= ",i); scanf("%d",&a[i]);}
    for (i=0;i<n;i++){
        if (a[i]>0){
            b[k]=a[i];
            k++;
        }    
    }
    for (i=0;i<k-1;i++){
        for (j=0;j<k-i-1;j++){
            if (b[j]>b[j+1]){
                tangdan=b[j];
                b[j]=b[j+1];
                b[j+1]=tangdan;  }  
            }
    }
    k=0;
    for (i=0;i<n;i++){
         if (a[i]>0){
          a[i]=b[k];
          k++;
    }    
    }
    printf("mang sau khi sap xep la: ");
    for (i=0;i<n;i++){
    printf("%d ",a[i]);
    }   
    return 0;
}