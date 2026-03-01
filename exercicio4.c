#include <stdio.h>

int exerciocio4() {
    float notas[5][2];
    float media;
    int i, j;

    for(i = 0; i < 5; i++) {
        printf("\nAluno %d\n", i+1);
        for(j = 0; j < 2; j++) {
            printf("Nota %d: ", j+1);
            scanf("%f", &notas[i][j]);
        }
    }

    printf("\nMedias dos alunos:\n");

    for(i = 0; i < 5; i++) {
        media = (notas[i][0] + notas[i][1]) / 2;
        printf("Aluno %d -> Media: %.2f\n", i+1, media);
    }

    return 0;
}