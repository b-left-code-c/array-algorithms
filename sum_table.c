#include <stdio.h>

int sum_table(int *tab, unsigned taille) {
    int somme = 0;
    for(unsigned i = 0; i < taille; i++) {
        somme += tab[i];
    }
    return somme;
}

int main(void) {
    printf("La somme = %d", sum_table((int []) {12, 6, 8, 9, 40, 234}, 6));
    return 0;
}