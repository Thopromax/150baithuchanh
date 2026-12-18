
#include <stdio.h>
float luyThua(float x, int n){
    
    float ketQua = 1;
    for (int i = 1; i <= n; i++)
    {
        ketQua = ketQua * x;
    }
    return ketQua;
}
int main()
{
    float x, ketQua;
    int n;
    printf("Nhap co so x: ");
    scanf("%f", &x);
    printf("Nhap so mu n: ");
    scanf("%d", &n);
    if (n <= 0)
    {
        printf("So mu phai la so nguyen duong!");
    }
    else
    {
        ketQua = luyThua(x, n);
        printf("%.2f ^ %d = %.2f", x, n, ketQua);
    }
    return 0;
}
