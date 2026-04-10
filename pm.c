#include <stdio.h>

int main() {
    int n = 7, i, flag = 1;

    for(i = 2; i <= n/2; i++) {
        if(n % i == 0) {
            flag = 0;
            break;
        }
    }

    if(flag)
        printf("7 is Prime\n");
    else
        printf("7 is Not Prime\n");

    return 0;
}
