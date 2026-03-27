

//nome: gabriel silva brga
//ra:2223109342
//pag 15

#include <stdio.h>

int maiorSomaConsecutiva(int reproducoes[], int tamanho) {
    if (tamanho < 2) {
        return 0; // não tem pares suficientes
    }

    int maiorSoma = reproducoes[0] + reproducoes[1];

    for (int indice = 1; indice < tamanho - 1; indice++) {
        int somaAtual = reproducoes[indice] + reproducoes[indice + 1];

        if (somaAtual > maiorSoma) {
            maiorSoma = somaAtual;
        }
    }

    return maiorSoma;
}

int main() {
    int reproducoes[] = {120, 150, 80, 200, 300, 250};
    int tamanho = sizeof(reproducoes) / sizeof(reproducoes[0]);

    int resultado = maiorSomaConsecutiva(reproducoes, tamanho);

    printf("Maior soma de dias consecutivos: %d\n", resultado);

    return 0;
}