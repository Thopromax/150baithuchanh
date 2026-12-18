
#include <stdio.h>
int main(){
    int a[10][10],n;
   int tc=0,tp=0;
    printf("nhap n: "); scanf("%d",&n);
    for (int i=0;i<n;i++){
        for (int j=0;j<n;j++){
            printf("a[%d][%d]= ",i,j); scanf("%d",&a[i][j]);
        }
    }
    printf("\t\n--ma tran--\n");
    for (int i=0;i<n;i++){
        for (int j=0;j<n;j++){
            printf("%d\t ",a[i][j]);
        }
        printf("\n");
    }
    for (int i=0;i<n;i++){
        for (int j=0;j<n;j++){
            if (i==j){
                tc+=a[i][j];
            }
            if(i+j==n-1){
                tp+=a[i][j];
            }
        }
    }
    printf("tong duong cheo chinh la: %d\n",tc);
    printf("tong duong cheo phu la: %d\n",tp);
    return 0;
}