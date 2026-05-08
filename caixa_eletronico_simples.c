#include <stdio.h>
#include <conio.h>
#include <locale.h>
#include <stdlib.h>

int main() {
    int opcao;
    float saldo = 1500.00, deposito, saque, saldoFinal;
    setlocale(LC_ALL, "Portuguese");

    do {
        printf("Escolha uma opção:\n");
        printf("1. Verificar saldo\n");
        printf("2. Realizar depósito\n");
        printf("3. Realizar saque\n");
        printf("0. Sair\n");
        printf("Digite a opção desejada: ");
        scanf("%d", &opcao);

        switch (opcao) {
            case 1:
                printf("Seu saldo é: R$ %.2f\n", saldo);
            break;
            case 2:
            printf("Digite o valor do depósito: ");
            scanf("%f", &deposito);

            saldo = saldo + deposito;

            printf("Depósitvo no valor de R$ %.2f realizado com sucesso!\n", deposito);
            printf("Seu saldo atualizado é: R$ %.2f\n", saldo);
            break;
            case 3:
            printf("Digite o valor do saque: ");
            scanf("%f", &saque);
                if (saque > saldo) {
                    printf("Saldo insuficiente!\n");
                } else {
                    printf("Saque no valor de R$ %.2f realizado com sucesso!\n", saque);
                    saldo = saldo - saque;
                    printf("Seu saldo atualizado é: R$ %.2f\n", saldo);
                }
            break;
            case 0:
                printf("Saindo do sistema bancário...\n");
            break;
            default:
                printf("Opção inválida!\n");
            break;
        }
    } while (opcao != 0);
    printf("Pressione qualquer tecla para sair...");
    getch();

    return 0;
}