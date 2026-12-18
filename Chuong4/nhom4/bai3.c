#include <stdio.h>
int main(){
    int a[10][10],n,m,vtd=0,vtc=0;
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
  int  max=a[0][0];    
    for (int i=0;i<m;i++){
        for (int j=0;j<n;j++){
            if (a[i][j]>max){
                max=a[i][j];
                vtd=i;
                vtc=j;
            }
        }
    }
    printf("gia tri lon nhat la: %d\n",max);
    printf("vi tri phan tu lon nhat la: a[%d][%d]\n",vtd,vtc);
    return 0;
    }