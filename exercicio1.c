#include <stdio.h>

int exerciocio1() {
    int v[10];
    int i, maior;

    for(i = 0; i < 10; i++) {
        printf("Digite o numero %d: ", i+1);
        scanf("%d", &v[i]);
    }

    maior = v[0];

    for(i = 1; i < 10; i++) {
        if(v[i] > maior) {
            maior = v[i];
        }
    }

    printf("Maior valor: %d\n", maior);

    return 0;
}