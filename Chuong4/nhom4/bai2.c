#include <stdio.h>
int main(){
    int a[10][10],n,m;
    printf("nhap m: "); scanf("%d",&m);
    printf("nhap n: "); scanf("%d",&n);
    for (int i=0;i<m;i++){
        for (int j=0;j<n;j++){
            printf("a[%d][%d]= ",i,j); scanf("%d",&a[i][j]);
        }
    }
    printf("\t\n--ma tran--\n");
    for (int i=0;i<m;i++){
        for (int j=0;j<n;j++){
            printf("%d\t ",a[i][j]);
        }
        printf("\n");
    }
    for (int i=0;i<m;i++){
      int  tongdong=0;
        for (int j=0;j<n;j++){
            tongdong+=a[i][j];
        }
           printf("Tong dong %d = %d\n", i, tongdong);
    }
    for (int j=0;j<n;j++){
      int  tongcot=0;
        for (int i=0;i<m;i++){
            tongcot+=a[i][j];  
        }printf("Tong cot %d = %d\n", j, tongcot);  
    }
    return 0;
}