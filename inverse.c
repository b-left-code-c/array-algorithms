#include <stdio.h>

void inverse(int *tab, unsigned taille) {
    int temp;
    for(int i = taille - 1, j = 0; i > j; i--, j++) {
            temp = tab[i];
            tab[i] = tab[j];
            tab[j] = temp;
    }
}

int main(void) {
    int tab[7] = {2, 3, 9, 12, 40, -5, 0};
    inverse(tab, 7);
    for(unsigned i = 0;  i < 7; i++) 
        printf("tab[%u] = %d\n", i, tab[i]);
    return 0;
}