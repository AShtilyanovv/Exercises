#include <stdio.h>

int broi_priateli[100001];

int main(){
    int n, m;
    printf("Въведете брой хора и приятелства: ");
    scanf("%d %d", &n, &m);

    printf("Въведете двойките приятели: ");
    for (int i = 0; i < m; i++) {
        int chovek1, chovek2;
        scanf("%d %d", &chovek1, &chovek2);
        
        if (chovek1 <= n && chovek2 <= n) {
            broi_priateli[chovek1]++;
            broi_priateli[chovek2]++;
        }
    }
    int tursen;
    printf("Въведете номер на човек, на който търсите инфо: ");
    scanf("%d", &tursen);

    if (tursen >= 1 && tursen <= n) {
        printf("Човек номер %d има %d приятели.\n", tursen, broi_priateli[tursen]);
    } else {
        printf("Няма такъв човек!\n");
    }

    return 0;

}