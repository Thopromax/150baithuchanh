#include <stdio.h>
int kiemtranguyento(int n){
    if (n<2) {
      return 0;
    }
    for (int i=2;i*i<=n;i++){
       if (n%i==0){
        return 0;
        }
    }   
    return 1;
}
int main(){
    int n;
    printf("nhap n: "); scanf("%d",&n);
   if (kiemtranguyento(n)==1){
    printf("1");
   } else {
    printf("0");
   }
    return 0;
}