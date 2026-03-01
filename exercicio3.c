#include <stdio.h>

int exerciocio3() {
    int m[3][3];
    int i, j;
    int somaDiagonal = 0, somaTotal = 0;

    for(i = 0; i < 3; i++) {
        for(j = 0; j < 3; j++) {
            printf("Digite o valor [%d][%d]: ", i, j);
            scanf("%d", &m[i][j]);
            somaTotal += m[i][j];

            if(i == j) {
                somaDiagonal += m[i][j];
            }
        }
    }

    printf("Soma da diagonal principal: %d\n", somaDiagonal);
    printf("Soma total dos elementos: %d\n", somaTotal);

    return 0;
}