  #include <stdio.h>
int main(){
    int a[10][10],n;
   int dx=1;
    printf("nhap n: "); scanf("%d",&n);
    for (int i=0;i<n;i++){
        for (int j=0;j<n;j++){
            printf("a[%d][%d]= ",i,j); scanf("%d",&a[i][j]);
        }
    }
    printf("\t  \n--ma tran--\n");
    for (int i=0;i<n;i++){
        for (int j=0;j<n;j++){
            printf("%d\t ",a[i][j]);
        }
        printf("\n");
    }  
for (int i=0;i<n;i++){
        for (int j=0;j<n;j++){
            if(a[i][j]!=a[j][i]){
                dx=0;
                break;
            }
            if(dx==0){
                break;
            }
        }
    }
    if (dx==1){
        printf("ma tran doi xung\n");
    }else{
        printf("ma tran khong doi xung\n");
    }
    return 0;
}