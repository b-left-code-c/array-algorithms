#include <stdio.h>

int search(int *tab, unsigned taille, int search) {
    unsigned count = 0;
    for(unsigned i = 0; i < taille; i++)
        if(tab[i] == search)
            count++;
    if(count > 0) {
        return 1;
    }
    return 0;
}


int main(void) {
    int tab[6] = {2, 4, 6, 8, 10, 12};
    printf("%d", search(tab, 6, 5));
    return 0;
}