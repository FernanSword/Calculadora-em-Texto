#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>

int main(){
    // Declara As Variaveis
    int id, seLeu, seLeu2;
    float A, B;
    char resposta;
    // Mostra O Menu, enquanto o id for diferente de 5
    while(1){
        printf("===============================\n");
        printf("   Calculadora Simples\n");
        printf("===============================\n");
        printf("Selecione uma operacao:\n");
        printf("1. Adicao\n");
        printf("2. Subtracao\n");
        printf("3. Multiplicacao\n");
        printf("4. Divisao\n");
        printf("5. Sair\n");

        printf("Opcao: ");
        seLeu = scanf(" %d", &id);

        // aqui nesse if ele ta checando se o id eh numerico ou nao
        if( seLeu != 1 ){
            system("cls");
            printf("ERRO! ENTRADA NAO NUMERICA\n");
            scanf(" %*[^\n]");
            continue;
        } else if(id < 1 || id > 5){
            system("cls");
            printf("ERRO! ENTRADA FORA DO INTERVALO\n");
            continue;
        }

        system("cls");
        // aqui vem as operacoes matematicas
        if(id == 1){
            printf("===== ADICAO =====\n");
            printf("Digite o primeiro numero: ");

            seLeu = scanf(" %f", &A);

            if(seLeu != 1){
                scanf(" %*[^\n]");
            }
            printf("Digite o segundo numero: ");

            seLeu2 = scanf(" %f", &B);

            if(seLeu2 != 1){
                scanf(" %*[^\n]");
            }

            if(seLeu == 1 && seLeu2 == 1){
                printf("Resultado: %f + %f = %f\n", A, B, A+B);
            } else {
                printf("ERRO! ENTRADA NAO NUMERICA\n");
            }
        } else if(id == 2){
            printf("===== SUBTRACAO =====\n");
            printf("Digite o primeiro numero: ");

            seLeu = scanf(" %f", &A);

            if(seLeu != 1){
                scanf(" %*[^\n]");
            }

            printf("Digite o segundo numero: ");

            seLeu2 = scanf(" %f", &B);

            if(seLeu2 != 1){
                scanf(" %*[^\n]");
            }

            if(seLeu == 1 && seLeu2 == 1){
                printf("Resultado: %f - %f = %f\n", A, B, A-B);
            } else {
                printf("ERRO! ENTRADA NAO NUMERICA\n");
            }
        } else if(id == 3){
            printf("===== MULTIPLICACAO =====\n");
            printf("Digite o primeiro numero: ");

            seLeu = scanf(" %f", &A);

            if(seLeu != 1){
                scanf(" %*[^\n]");
            }

            printf("Digite o segundo numero: ");

            seLeu2 = scanf(" %f", &B);

            if(seLeu2 != 1){
                scanf(" %*[^\n]");
            }

            if(seLeu == 1 && seLeu2 == 1){
                printf("Resultado: %f x %f = %f\n", A, B, A*B);
            } else {
                printf("ERRO! ENTRADA NAO NUMERICA\n");
            }
        } else if(id == 4){
            printf("===== DIVISAO =====\n");
            printf("Digite o primeiro numero: ");

            seLeu = scanf(" %f", &A);

            if(seLeu != 1){
                scanf(" %*[^\n]");
            }

            printf("Digite o segundo numero: ");

            seLeu2 = scanf(" %f", &B);

            if(seLeu2 != 1){
                scanf(" %*[^\n]");
            }

            if(seLeu == 1 && seLeu2 == 1){
                if(B == 0){
                    printf("ERRO! NAO E POSSIVEL DIVIDIR POR ZERO\n");
                } else {
                    printf("Resultado: %f %c %f = %f\n", A, 246, B, A/B);
                }
            } else {
                printf("ERRO! ENTRADA NAO NUMERICA\n");
            }
        } else if(id == 5){
            break;
        }

        // aqui e perguntando se o cara quer ou nao continuar a fazer contas
        resposta = '\0';

        while(resposta != 'n' && resposta != 's' && resposta != 'N' && resposta != 'S'){
            printf("Deseja realizar outra operacao? (s/n): ");
            scanf(" %c", &resposta);

            if(resposta != 'n' && resposta != 's' && resposta != 'N' && resposta != 'S'){
                printf("Resposta invalida. Por favor, digite 's' para sim ou 'n' para nao.\n");
            }
        }

        if(resposta == 'n' || resposta == 'N'){
            break;
        }

        system("cls");
    }

    system("cls");

    printf("Obrigado por usar a calculadora! Ate a proxima.\n");

    return 0;
}
