#include <stdio.h>

int main(){
    int n, m;
    printf("Редове и колони: ");
    scanf("%d %d", &n, &m);

    int a[100][100];
    printf("Числа:\n");
    for (int i = 0; i < n; i++){
        for (int j = 0; j < m; j++){
            scanf("%d", &a[i][j]);
        }
    }

    int max_val = a[0][0], min_val = a[0][0];
    int max_row = 0, min_row = 0;

    for (int i = 0; i < n; i++){
        for (int j = 0; j < m; j++){
            if (a[i][j] > max_val){
                max_val = a[i][j];
                min_row = i;
            }
        }
    }
    for (int j = 0; j < m; j++){
        int temp = a[max_row][j];
        a[max_row][j] = a[min_row][j];
        a[min_row][j] = temp;
    }
    printf("Нова матрица: \n");

    for (int j = 0; j < m; j++){
        int temp = a[max_row][j];
        a[max_row][j] = temp;
    }

    printf("Нова матрица: \n");
    for (int i = 0; i < n; i++){
        for (int j = 0; j < m; j++){
            printf("%d ", a[i][j]);
        }
        printf("\n");
    }
    return 0;
}