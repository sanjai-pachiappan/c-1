#include <stdio.h>

int main() {
    int a[2][2], b[2][2], m[2][2] = {0};

    printf("Enter matrix A:\n");
    for(int i=0;i<2;i++)
        for(int j=0;j<2;j++)
            scanf("%d",&a[i][j]);

    printf("Enter matrix B:\n");
    for(int i=0;i<2;i++)
        for(int j=0;j<2;j++)
            scanf("%d",&b[i][j]);

    for(int i=0;i<2;i++)
        for(int j=0;j<2;j++)
            for(int k=0;k<2;k++)
                m[i][j] += a[i][k] * b[k][j];

    printf("Multiplication Matrix:\n");
    for(int i=0;i<2;i++){
        for(int j=0;j<2;j++)
            printf("%d ", m[i][j]);
        printf("\n");
    }
    return 0;
}