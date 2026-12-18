#include <stdio.h>
void hoandoi(int *a, int *b){
    int temp=*a;
    *a=*b;
    *b=temp;
}
int main(){
    int x,y;
    printf("nhap x: "); scanf("%d",&x);
    printf("nhap y: "); scanf("%d",&y);
    hoandoi(&x, &y);
    printf("sao khi hoan doi: x=%d, y=%d", x, y);
    return 0;
}