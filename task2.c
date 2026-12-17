// Laboratory task 2
#include <stdio.h>
#include <math.h>

int main() {
    int n;

    printf("Vvedit rozmir matrytsi: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Nekorektnyi rozmir!");
        return 0;
    }

    double a[n][n];

    // Vvedennia elementiv matrytsi
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            printf("Vvedit element [%d][%d]: ", i + 1, j + 1);
            scanf("%lf", &a[i][j]);
        }
    }

    int found = 0;

    // Perevirka riadkiv
    for (int i = 0; i < n; i++) {

        if (a[i][i] == 0) {
            double max = a[i][0];

            for (int j = 1; j < n; j++) {
                if (fabs(a[i][j]) > fabs(max)) {
                    max = a[i][j];
                }
            }

            printf("Riadok %d: naibilshyi za modulem element = %g\n",
                   i + 1, max);

            found = 1;
        }
    }

    if (found == 0) {
        printf("Riadkiv z nulovym elementom na holovnii diahonali nemaie.");
    }

    return 0;
}