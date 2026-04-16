#include <stdio.h>

int main() {
    int n, m;
    printf("Редове и колони: ");
    scanf("%d %d", &n, &m);

    int a[100][100];
    printf("Числа:\n");
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            scanf("%d", &a[i][j]);
        }
    }

    int max_sbor = -1000000;
    int chisloto = 0;

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            int tekusht_sbor = 0;

            for (int r = i - 1; r <= i + 1; r++) {
                for (int c = j - 1; c <= j + 1; c++) {
                    if (r >= 0 && r < n && c >= 0 && c < m && !(r == i && c == j)) {
                        tekusht_sbor += a[r][c];
                    }
                }
            }

            if (tekusht_sbor > max_sbor) {
                max_sbor = tekusht_sbor;
                chisloto = a[i][j];
            }
        }
    }

    printf("Числото е: %d (сбор на околните: %d)\n", chisloto, max_sbor);

    return 0;
}
