#include <stdio.h>

void listarNotas(float notas[], int quantidade);
float calculaMedia(float notas[], int quantidade);
void MostrarNotaMaior(float notas[], int quantidade);
void MostrarNotaMenor(float notas[], int quantidade);
void contarAprovados(float notas[], int quantidade);
void contarReprovados(float notas[], int quantidade);
void mostrarNotasAcimaMedia(float notas[], int quantidade);

int main() {
    float notas[10];
    int quantidade = 0;
    int opcao;

    do {

        printf("\n==== Sistema de Notas ====\n");
        printf("1 - Cadastrar nota!\n");
        printf("2 - Listar notas!\n");
        printf("3 - Media das notas!\n");
        printf("4 - Mostrar maior nota!\n");
        printf("5 - Mostrar menor nota!\n");
        printf("6 - Contar alunos aprovados!\n");
        printf("7 - Contar alunos reprovados!\n");
        printf("8 - Mostrar notas acima da media!\n");
        printf("0 - Sair!\n");

        printf("Opcao: ");
        scanf("%d", &opcao);

        switch (opcao) {

            case 1:
                if (quantidade < 10) {
                    printf("Digite a nota usando ponto, exemplo 7.5: ");
                    scanf("%f", &notas[quantidade]);

                    quantidade++;

                    printf("Aluno cadastrado com sucesso!\n");
                } else {
                    printf("Limite de notas atingido.\n");
                }
            break;

            case 2:
                listarNotas(notas, quantidade);
            break;

            case 3:
                if (quantidade > 0) {
                    printf("Media das notas: %.2f\n", calculaMedia(notas, quantidade));
                } else {
                    printf("Nenhuma nota cadastrada.\n");
                }
            break;

            case 4:
                MostrarNotaMaior(notas, quantidade);
            break;

            case 5:
                MostrarNotaMenor(notas, quantidade);
            break;

            case 6:
                contarAprovados(notas, quantidade);
            break;

            case 7:
                contarReprovados(notas, quantidade);
            break;

            case 8:
                mostrarNotasAcimaMedia(notas, quantidade);
            break;

            case 0:
                printf("Saindo do sistema...\n");
            break;

            default:
                printf("Opcao invalida.\n");
            break;
        }

    } while (opcao != 0);

    return 0;
}

void listarNotas(float notas[], int quantidade) {
    if (quantidade == 0) {
        printf("Nenhuma nota cadastrada.\n");
    } else {
        for (int i = 0; i < quantidade; i++) {
            printf("%.1f\n", notas[i]);
        }
    }
}

float calculaMedia(float notas[], int quantidade) {
    float soma = 0;

    for (int i = 0; i < quantidade; i++) {
        soma += notas[i];
    }

    return soma / quantidade;
}

void MostrarNotaMaior(float notas[], int quantidade) {
    if (quantidade == 0) {
        printf("Nenhuma nota cadastrada.\n");
    } else {
        float maior = notas[0];

        for (int i = 1; i < quantidade; i++) {
            if (notas[i] > maior) {
                maior = notas[i];
            }
        }

        printf("Maior nota: %.1f\n", maior);
    }
}

void MostrarNotaMenor(float notas[], int quantidade) {
    if (quantidade == 0) {
        printf("Nenhuma nota cadastrada.\n");
    } else {
        float menor = notas[0];

        for (int i = 1; i < quantidade; i++) {
            if (notas[i] < menor) {
                menor = notas[i];
            }
        }

        printf("Menor nota: %.1f\n", menor);
    }
}

void contarAprovados(float notas[], int quantidade) {
    int aprovados = 0;

    for (int i = 0; i < quantidade; i++) {
        if (notas[i] >= 6.0) {
            aprovados++;
        }
    }

    printf("Alunos aprovados: %d\n", aprovados);
}

void contarReprovados(float notas[], int quantidade) {
    int reprovados = 0;

    for (int i = 0; i < quantidade; i++) {
        if (notas[i] < 6.0) {
            reprovados++;
        }
    }

    printf("Alunos reprovados: %d\n", reprovados);
}

void mostrarNotasAcimaMedia(float notas[], int quantidade) {
    if (quantidade == 0) {
        printf("Nenhuma nota cadastrada.\n");
    } else {
        float media = calculaMedia(notas, quantidade);

        printf("Notas acima da media:\n");

        for (int i = 0; i < quantidade; i++) {
            if (notas[i] > media) {
                printf("%.1f\n", notas[i]);
            }
        }
    }
}