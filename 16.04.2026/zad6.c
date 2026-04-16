#include <stdio.h>

int e_prosto(int num) {
    if (num < 2) return 0;
    for (int i = 2; i < num; i++) {
        if (num % i == 0) return 0;
    }
    return 1;
}

int main() {
    int n;
    printf("n = ");
    scanf("%d", &n);

    int masiv1[n]; 
    int masiv2[n]; 
    int ne_prosti[n]; 

    printf("Въведете елементите: ");
    for (int i = 0; i < n; i++) {
        scanf("%d", &masiv1[i]);
    }

    int br1 = 0; 
    int br2 = 0; 

    for (int i = 0; i < n; i++) {
        if (e_prosto(masiv1[i])) {
            masiv2[br2] = masiv1[i];
            br2++;
        } else {
            ne_prosti[br1] = masiv1[i];
            br1++;
        }
    }

    printf("Без прости: ");
    for (int i = 0; i < br1; i++) {
        printf("%d ", ne_prosti[i]);
    }

    printf("\nС прости: ");
    for (int i = 0; i < br2; i++) {
        printf("%d ", masiv2[i]);
    }

    return 0;
}
