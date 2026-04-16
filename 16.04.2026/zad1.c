#include <stdio.h>

int main() {
    int n, m;
    
    printf("Въведете редове и колони: "); 
    scanf("%d %d", &n, &m);

    int a[100][100];

    printf("Въведе числата на масива:\n"); 
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            scanf("%d", &a[i][j]);
        }
    }

    
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m - 1; j++) {
            if (a[i][j] >= a[i][j+1]) {
                printf("No\n");
                return 0;
            }
        }
    }

    
    for (int j = 0; j < m; j++) {
        for (int i = 0; i < n - 1; i++) {
            if (a[i][j] <= a[i+1][j]) {
                printf("No\n");
                return 0;
            }
        }
    }

    printf("Yes\n");
    return 0;
}
