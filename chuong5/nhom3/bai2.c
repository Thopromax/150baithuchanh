#include <stdio.h>
void timMaxMin(int a, int b, int c, int *max, int *min){
    *max=a;
    *min=a;
    if (b>*max)
        *max=b;
    if (c>*max)
        *max=c;
    if (b<*min)
        *min=b;
    if (c<*min)
        *min=c;
}
int main(){
    int a,b,c,max,min;
    printf("nhap a: "); scanf("%d",&a);
    printf("nhap b: "); scanf("%d",&b); 
    printf("nhap c: "); scanf("%d",&c);
    timMaxMin(a,b,c,&max,&min);
    printf("max=%d, min=%d", max, min);
    return 0;
}