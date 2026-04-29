#include <stdio.h>

int max(int *tab, unsigned taille) {
    int max = *tab;
    for(unsigned i = 0; i < taille; i++) {
        max = (max >= tab[i]) ? max : tab[i];
    }
    return max;
}

int min(int *tab, unsigned taille) {
    int min = *tab;
    for(unsigned i = 0; i < taille; i++)
        min = (min <= tab[i]) ? min : tab[i];
    return min;
}


int main(void) {
    int tab[] = {2, 4, -12, 6, 200, 8, 12, 45, 69, 1240, 4, -1, 5, -6, -50};
    printf("Le max est : %d\n"
            "Le min est : %d\n", max(tab, 15), min(tab, 15));
    return 0;
}