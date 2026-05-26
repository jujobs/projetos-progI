#include <stdio.h>
#include <stdlib.h>
#include <windows.h>

#define FILMES_QTD 3
#define FILEIRAS 5
#define CADEIRAS 6

#define VERDE    "\x1b[32m"
#define VERMELHO "\x1b[31m"
#define CIANO    "\x1b[36m"
#define AMARELO  "\x1b[33m"
#define RESET    "\x1b[0m"

int main() {

    int sala[FILMES_QTD][FILEIRAS][CADEIRAS] = {0};

    char filmes[FILMES_QTD][50] = {
        "1. Whiplash",
        "2. Interestellar",
        "3. Supergirl"
    };

    int opcao, filmeEscolhido, f, c;
    float faturamentoTotal = 0;
    float precoIngresso = 30;

    system("cls");

    printf(CIANO);
    printf("   ____ ___ _   _ _____ __  __    _    \n");
    printf("  / ___|_ _| \\ | | ____|  \\/  |  / \\   \n");
    printf(" | |    | ||  \\| |  _| | |\\/| | / _ \\  \n");
    printf(" | |___ | || |\\  | |___| |  | |/ ___ \\ \n");
    printf("  \\____|___|_| \\_|_____|_|  |_/_/   \\_\\\n\n" RESET);

    printf("====================================\n");
    printf("      CINE PROGRAMACAO\n");
    printf("====================================\n\n");

    system("pause");

    do {

        system("cls");

        printf(CIANO "====================================\n");
        printf("     CINE-PROGRAMACAO - MENU       \n");
        printf("====================================\n" RESET);

        printf("1. " AMARELO "Ver Filmes em Cartaz\n" RESET);
        printf("2. " AMARELO "Comprar Ingresso\n" RESET);
        printf("3. " AMARELO "Ver Sala\n" RESET);
        printf("4. " AMARELO "Painel do Admin\n" RESET);
        printf("0. Sair\n");

        printf("\nEscolha uma opcao: ");
        scanf("%d", &opcao);

        switch(opcao) {

            case 1:

                system("cls");

                printf(CIANO "====================================\n");
                printf("         FILMES EM CARTAZ          \n");
                printf("====================================\n\n" RESET);

                for(int i = 0; i < FILMES_QTD; i++) {
                    printf("%s\n", filmes[i]);
                }

                printf("\n");
                system("pause");

                break;

            case 2:

                system("cls");

                printf(CIANO "====================================\n");
                printf("        COMPRA DE INGRESSO         \n");
                printf("====================================\n\n" RESET);

                for(int i = 0; i < FILMES_QTD; i++) {
                    printf("%s\n", filmes[i]);
                }

                printf("\nEscolha o numero do filme: ");
                scanf("%d", &filmeEscolhido);

                if(filmeEscolhido < 1 || filmeEscolhido > FILMES_QTD) {

                    printf(VERMELHO "\nFilme invalido!\n" RESET);
                    system("pause");

                } else {

                    int filme = filmeEscolhido - 1;

                    system("cls");

                    printf(CIANO "====================================\n");
                    printf("          MAPA DE ASSENTOS         \n");
                    printf("====================================\n\n" RESET);

                    printf("( " VERDE "O" RESET " = Livre | " VERMELHO "X" RESET " = Ocupado )\n\n");

                    printf("    ");

                    for(int j = 0; j < CADEIRAS; j++) {
                        printf("[%d] ", j);
                    }

                    printf("\n");

                    for(int i = 0; i < FILEIRAS; i++) {

                        printf("[%d] ", i);

                        for(int j = 0; j < CADEIRAS; j++) {

                            if(sala[filme][i][j] == 0) {
                                printf(VERDE " O  " RESET);
                            } else {
                                printf(VERMELHO " X  " RESET);
                            }
                        }

                        printf("\n");
                    }

                    printf("\nDigite a fileira: ");
                    scanf("%d", &f);

                    printf("Digite a cadeira: ");
                    scanf("%d", &c);

                    if(f >= 0 && f < FILEIRAS && c >= 0 && c < CADEIRAS) {

                        if(sala[filme][f][c] == 0) {

                            int tipoIngresso;
                            float valorPago = precoIngresso;

                            printf("\n1. Inteira - R$ %.2f", precoIngresso);
                            printf("\n2. Meia - R$ %.2f", precoIngresso / 2);

                            printf("\nEscolha o tipo: ");
                            scanf("%d", &tipoIngresso);

                            if(tipoIngresso == 2) {
                                valorPago = precoIngresso / 2;
                            }

                            sala[filme][f][c] = 1;

                            faturamentoTotal += valorPago;

                            system("cls");

                            printf(AMARELO);
                            printf("=========================================\n");
                            printf("  ||        CINE PROGRAMACAO          ||\n");
                            printf("  ||==================================||\n");
                            printf("  || FILME: %-26s||\n", filmes[filme] + 3);
                            printf("  || FILEIRA: %-24d||\n", f);
                            printf("  || CADEIRA: %-24d||\n", c);

                            if(tipoIngresso == 2) {
                                printf("  || TIPO: %-28s||\n", "Meia");
                            } else {
                                printf("  || TIPO: %-28s||\n", "Inteira");
                            }

                            printf("  || VALOR: R$ %-22.2f ||\n", valorPago);
                            printf("  ||                                  ||\n");
                            printf("  ||          BOM FILME!              ||\n");
                            printf("=========================================\n" RESET);

                        } else {

                            printf(VERMELHO "\nEsse assento ja esta ocupado!\n" RESET);
                        }

                    } else {

                        printf(VERMELHO "\nAssento invalido!\n" RESET);
                    }

                    printf("\n");
                    system("pause");
                }

                break;

            case 3:

                system("cls");

                printf(CIANO "====================================\n");
                printf("          VISUALIZAR SALA          \n");
                printf("====================================\n\n" RESET);

                for(int i = 0; i < FILMES_QTD; i++) {
                    printf("%s\n", filmes[i]);
                }

                printf("\nEscolha o filme: ");
                scanf("%d", &filmeEscolhido);

                if(filmeEscolhido < 1 || filmeEscolhido > FILMES_QTD) {

                    printf(VERMELHO "\nFilme invalido!\n" RESET);

                } else {

                    int filme = filmeEscolhido - 1;

                    printf(CIANO "\n====================================\n");
                    printf("            MAPA DA SALA           \n");
                    printf("====================================\n\n" RESET);

                    printf("    ");

                    for(int j = 0; j < CADEIRAS; j++) {
                        printf("[%d] ", j);
                    }

                    printf("\n");

                    for(int i = 0; i < FILEIRAS; i++) {

                        printf("[%d] ", i);

                        for(int j = 0; j < CADEIRAS; j++) {

                            if(sala[filme][i][j] == 0) {
                                printf(VERDE " O  " RESET);
                            } else {
                                printf(VERMELHO " X  " RESET);
                            }
                        }

                        printf("\n");
                    }
                }

                printf("\n");
                system("pause");

                break;

            case 4:

                system("cls");

                printf(CIANO "====================================\n");
                printf("           PAINEL ADMIN            \n");
                printf("====================================\n\n" RESET);

                printf("Faturamento total: " VERDE "R$ %.2f\n\n" RESET, faturamentoTotal);

                for(int filme = 0; filme < FILMES_QTD; filme++) {

                    int ocupados = 0;

                    for(int i = 0; i < FILEIRAS; i++) {

                        for(int j = 0; j < CADEIRAS; j++) {

                            if(sala[filme][i][j] == 1) {
                                ocupados++;
                            }
                        }
                    }

                    printf("- %s -> %d assentos ocupados\n",
                           filmes[filme] + 3, ocupados);
                }

                printf("\n");
                system("pause");

                break;

            case 0:

                printf("\nEncerrando sistema...\n");

                break;

            default:

                printf(VERMELHO "\nOpcao invalida!\n" RESET);
                system("pause");
        }

    } while(opcao != 0);

    return 0;
}