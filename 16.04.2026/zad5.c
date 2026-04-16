#include <stdio.h>

int main(){
    int a[1000];
    int n = 0;
    int command, x;

    printf("Команди: 1 - add, 2 - del, 3 - small, 0-exit\n");
     
    while (1){
        scanf("%d", &command);
        if (command == 0) break;
        scanf("%d", &x);

        if (command == 1){
            int i = n - 1;
            while (i >= 0 && a[i] > x){
                a[i + 1] = a[i];
                i--;
            }
            a[i + 1] = x;
            n++;
        }
          else if (command == 2) { 
            int i = 0;
            while (i < n) {
                if (a[i] == x) {
                   
                    for (int j = i; j < n - 1; j++) {
                        a[j] = a[j + 1];
                    }
                    n--; 
                } else {
                    i++; 
                }
            }
        } 
        else if (command == 3) { 
            if (x >= 1 && x <= n) {
                printf("%d-то най-малко: %d\n", x, a[x - 1]);
            } else {
                printf("Грешка!\n");
            }
        }
    }
    return 0;
    
}