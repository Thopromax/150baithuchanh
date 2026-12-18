#include <stdio.h>
int timsolonnhat(int a,int b, int c){
    int max=a;
    if (b>max){
        max=b;
    }
    if (c>max){
        max=c;
    }
    return max;
}
int main (){
    int a,b,c;
    printf("nhap a b c: "); scanf("%d %d %d",&a,&b,&c);
    printf("so lon nhat la: %d",timsolonnhat(a,b,c));
    return 0;
}