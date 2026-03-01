#include <stdio.h>
#include <math.h>

int exerciocio2() {
    double v[5];
    double soma = 0, media, desvio = 0;
    int i;

    for(i = 0; i < 5; i++) {
        printf("Digite o valor %d: ", i+1);
        scanf("%lf", &v[i]);
        soma += v[i];
    }

    media = soma / 5;

    for(i = 0; i < 5; i++) {
        desvio += fabs(v[i] - media);
    }

    desvio = desvio / 5;

    printf("Media: %.2lf\n", media);
    printf("Desvio medio: %.2lf\n", desvio);

    return 0;
}