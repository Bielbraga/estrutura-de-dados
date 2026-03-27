

//nome: gabriel silva brga
//ra:2223109342
//pag 16 e 17

#include <stdio.h>

void compararFuncionarios(int notasFuncionarioA[], int notasFuncionarioB[], int tamanho) {
    int pontosA = 0;
    int pontosB = 0;

    for (int categoria = 0; categoria < tamanho; categoria++) {
        if (notasFuncionarioA[categoria] > notasFuncionarioB[categoria]) {
            printf("Categoria %d: A (%d) vs B (%d) -> A ganha 1 ponto\n",
                   categoria + 1,
                   notasFuncionarioA[categoria],
                   notasFuncionarioB[categoria]);
            pontosA++;
        } else if (notasFuncionarioB[categoria] > notasFuncionarioA[categoria]) {
            printf("Categoria %d: A (%d) vs B (%d) -> B ganha 1 ponto\n",
                   categoria + 1,
                   notasFuncionarioA[categoria],
                   notasFuncionarioB[categoria]);
            pontosB++;
        } else {
            printf("Categoria %d: A (%d) vs B (%d) -> Nenhum ponto\n",
                   categoria + 1,
                   notasFuncionarioA[categoria],
                   notasFuncionarioB[categoria]);
        }
    }

    printf("\nResultado final:\n");
    printf("Funcionario A: %d ponto(s)\n", pontosA);
    printf("Funcionario B: %d ponto(s)\n", pontosB);
}

int main() {
    int notasFuncionarioA[] = {8, 7, 9};
    int notasFuncionarioB[] = {6, 7, 10};

    int tamanho = 3;

    compararFuncionarios(notasFuncionarioA, notasFuncionarioB, tamanho);

    return 0;
}