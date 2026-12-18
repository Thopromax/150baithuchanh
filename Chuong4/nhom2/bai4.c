#include <stdio.h>
int main(){
    int n,a[100],i;
    printf("nhap n: "); scanf("%d",&n);
    for (i=0;i<n;i++){
        printf("a[%d]= ",i); scanf("%d",&a[i]);    }    
    for (i=0;i<n;i++){
        if (a[i]%2==0)
            printf("phan tu chan la: a[%d]=[%d]\n",i,a[i]);}
    for (i=0;i<n;i++){        
        if (a[i]%2!=0)
            printf("phan tu le la: a[%d]=[%d]\n",i,a[i]);   }
    return 0;
  }