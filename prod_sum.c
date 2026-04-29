#include <stdio.h>

long long prod_sum(int (*tab)[5], unsigned taille) {
    long long prod = 1;
    for(unsigned i = 0;  i < taille; i++) {
        long long sum = 0;
        for(unsigned j = 0; j < 5; j++) {
            sum += tab[i][j];
            if(j == 4) {
                printf("%d\n", sum);
                prod *=  sum;
            }
        }
    }
    return prod;
    }


int main(void) {
    int tab[5][5] = {
        {1, 2, 4, 6, 8},
        {10, 12, 14, 16, 18},
        {20, 22, 24, 26, 28},
        {30, 32, 34, 36, 38},
        {40, 42, 44, 46, 48},
    };
    printf("%lld", prod_sum(tab, 5));
    return 0;
}