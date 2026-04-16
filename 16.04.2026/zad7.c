#include <stdio.h>

int main() {
    int n, m;
    printf("Редове и колони: ");
    scanf("%d %d", &n, &m);

    int a[100][100];
    printf("Елементи:\n");
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            scanf("%d", &a[i][j]);
        }
    }

    if (n < 3 || m < 3) {
        printf("Матрицата е твърде малка!\n");
        return 0;
    }

    int max_sum = -1000000;
    int start_row = 0, start_col = 0;

    for (int i = 0; i <= n - 3; i++) {
        for (int j = 0; j <= m - 3; j++) {
            
            int current_sum = 0;
            for (int r = i; r < i + 3; r++) {
                for (int c = j; c < j + 3; c++) {
                    current_sum += a[r][c];
                }
            }

            if (current_sum > max_sum) {
                max_sum = current_sum;
                start_row = i;
                start_col = j;
            }
        }
    }

    printf("Подматрицата с макс сума (%d):\n", max_sum);
    for (int i = start_row; i < start_row + 3; i++) {
        for (int j = start_col; j < start_col + 3; j++) {
            printf("%d ", a[i][j]);
        }
        printf("\n");
    }

    return 0;
}
