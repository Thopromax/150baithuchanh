#include <stdio.h>
int main(){
    int n,i,a[100],median;
    printf("nhap n: "); scanf("%d",&n);
    for (i=0;i<n;i++){
        printf("a[%d]= ",i); scanf("%d",&a[i]);}
    for (i=0;i<n;i++){
        printf("mang vua nhap la: a%d=[%d]\n",i,a[i]);   }
    if (n%2==1){
        median=a[n/2];
    }
    else{
        median=(a[n/2]+a[n/2-1])/2;
    }
    printf("phan tu o giua = %d", median);
    return 0;
  }