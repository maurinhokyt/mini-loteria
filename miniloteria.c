#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <locale.h>

int main() {
    setlocale(LC_ALL, "Portuguese");

    int n1, n2, n3;
    int a, b, c;
    int tentativas;
    int gastoTotal = 0;
    char resposta;

    srand(time(NULL));

    do {
        n1 = rand() % 20 + 1;
        do {
            n2 = rand() % 20 + 1;
        } while (n2 == n1);
        do {
            n3 = rand() % 20 + 1;
        } while (n3 == n1 || n3 == n2);
        tentativas = 0;

        do {
            printf("\nos números são: %d %d %d", n1, n2, n3);
            printf("\nDigite 3 numeros entre 1 e 20: ");
            scanf("%d %d %d", &a, &b, &c);

            tentativas++;
            gastoTotal++;

            if (
                (a == n1 || a == n2 || a == n3) &&
                (b == n1 || b == n2 || b == n3) &&
                (c == n1 || c == n2 || c == n3) &&
                a != b && a != c && b != c
            ) {
                break;
            }

            printf("Errou! Tente novamente.\n");

        } while (1);

        printf("\nParabens! Voce acertou os 3 numeros!\n");
        printf("Tentativas: %d\n", tentativas);


        if (tentativas >= 1 && tentativas <= 30) {
            printf("você é OTIMO\n");
        }
        else if (tentativas <= 60) {
            printf("você é BOM\n");
        }
        else if (tentativas <= 100) {
            printf("você é FRACO\n");
        }
        else {
            printf("você é PESSIMO\n");
        }

        if (tentativas > 60) {
            printf("\nDeseja jogar novamente? (s/n): ");
            scanf(" %c", &resposta);
        } else {
            resposta = 'n';
        }

    } while (resposta == 's' || resposta == 'S');

    printf("\nTotal gasto em todas as rodadas: R$ %d\n", gastoTotal);

    return 0;
}
