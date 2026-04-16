#include <stdio.h>

int main() {
    int a[100]; 
    int n = 10; 

    printf("Въведете 10 числа: ");
    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    int num, pos;
    while (1) {
        printf("Число и позиция(0 за край): ");
        scanf("%d", &num);
        if (num == 0) break; 
        scanf("%d", &pos);

        for (int i = n; i > pos; i--) {
            a[i] = a[i - 1];
        }

        a[pos] = num;
        n++; 
    }

    printf("Изход: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");

    return 0;
}
