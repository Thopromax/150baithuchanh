#include <stdio.h>
int main(){
    int a[100][100],n,m;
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
    return 0;
}