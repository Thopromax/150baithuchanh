#include <stdio.h>
int timMax(int a[], int n){
    int max=a[0],i;
    for (i=1;i<n;i++){
        if (a[i]>max)
            max=a[i];
    }
    return max;
}
int main(){
    int n,a[100],i;
    printf("nhap n: "); scanf("%d",&n);
    for (i=0;i<n;i++){
        printf("a[%d]=",i); scanf("%d",&a[i]);
    }
    printf("max=%d",timMax(a,n));
    return 0;
}