# Array-algorithms

Ensemble de programmes en langage C illustrant différentes manipulations de tableaux (recherche, inversion, calculs statistiques, etc.)

## Fichiers du projet

| Fichier | Description |
|---------|-------------|
| `prod_sum.c` | Calcule le produit des sommes de chaque ligne d'une matrice 5 colonnes |
| `inverse.c` | Inverse l'ordre des éléments d'un tableau |
| `search.c` | Recherche une valeur dans un tableau et retourne 1 si trouvée, 0 sinon |
| `max_min.c` | Trouve la valeur maximale et minimale dans un tableau |
| `sum_table.c` | Calcule la somme des éléments d'un tableau |

## Description des fonctions

### prod_sum.c
```c
long long prod_sum(int (*tab)[5], unsigned taille);
```
- Matrice fixe de 5 colonnes
- Calcule la somme de chaque ligne
- Affiche chaque somme
- Retourne le produit de toutes les sommes

### inverse.c
```c
void inverse(int *tab, unsigned taille);
```
- Inverse l'ordre des éléments d'un tableau
- Modifie le tableau original (pas de copie)

### search.c
```c
int search(int *tab, unsigned taille, int search);
```
- Parcours linéaire du tableau
- Retourne 1 si la valeur est présente, 0 sinon

### max_min.c
```c
int max(int *tab, unsigned taille);
int min(int *tab, unsigned taille);
```
- Parcours du tableau avec opérateur ternaire
- Retourne respectivement la valeur max ou min

### sum_table.c
```c
int sum_table(int *tab, unsigned taille);
```
- Somme simple des éléments
- Accepte un tableau anonyme en paramètre

## Compilation

```bash
gcc -Wall -Wextra -pedantic -std=c11 prod_sum.c -o prod_sum
gcc -Wall -Wextra -pedantic -std=c11 inverse.c -o inverse
gcc -Wall -Wextra -pedantic -std=c11 search.c -o search
gcc -Wall -Wextra -pedantic -std=c11 max_min.c -o max_min
gcc -Wall -Wextra -pedantic -std=c11 sum_table.c -o sum_table
```

## Utilisation

```bash
./prod_sum
./inverse
./search
./max_min
./sum_table
```

## Exemples de résultats

### prod_sum
```
21
70
119
168
217
``` 
Produit final : `21 * 70 * 119 * 168 * 217 = 63968327280`

### inverse
Tableau `[2, 3, 9, 12, 40, -5, 0]` devient `[0, -5, 40, 12, 9, 3, 2]`

### search
Recherche de `5` dans `[2, 4, 6, 8, 10, 12]` → `0` (non trouvé)

### max_min
Tableau `[2, 4, -12, 6, 200, 8, 12, 45, 69, 1240, 4, -1, 5, -6, -50]`
- Max : `1240`
- Min : `-50`

### sum_table
Tableau `[12, 6, 8, 9, 40, 234]` → Somme = `309`