#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <windows.h>

#define FILMES_QTD 3
#define FILEIRAS 5
#define CADEIRAS 6

#define VERDE    "\x1b[32m"
#define VERMELHO "\x1b[31m"
#define CIANO    "\x1b[36m"
#define AMARELO  "\x1b[33m"
#define RESET    "\x1b[0m"

#define DO  261
#define RE  294
#define MI  329
#define FA  349
#define SOL 392
#define LA  440
#define SI  493
#define DO_ALTO 523

int main() {
    int sala[FILMES_QTD][FILEIRAS][CADEIRAS] = {0}; 
    char filmes[FILMES_QTD][50] = {
        "1. Whiplash",
        "2. Interestellar",
        "3. Supergirl"
    };
    
    int opcao, filmeEscolhido, f, c;
    float faturamentoTotal = 0.0;
    float precoIngresso = 30.0;
    #ifdef _WIN32
        system("cls");
    #else
        system("clear");
    #endif
    // Uma melodia meio sombria/engraçada estilo jogo antigo
Beep(LA, 300);
Beep(LA, 300);
Beep(SI, 300);
Beep(DO_ALTO, 300);
Beep(SI, 300);
Beep(LA, 600);
    printf(CIANO);
    printf("   ____ ___ _   _ _____ __  __    _    \n");
    printf("  / ___|_ _| \\ | | ____|  \\/  |  / \\   \n");
    printf(" | |    | ||  \\| |  _| | |\\/| | / _ \\  \n");
    printf(" | |___ | || |\\  | |___| |  | |/ ___ \\ \n");
    printf("  \\____|___|_| \\_|_____|_|  |_/_/   \\_\\\n\n" RESET);
    printf("      [ Inicializando base de dados... ]\n");
    printf("      [ Pressione ENTER para iniciar ]\n");
    getchar();

    do {
        #ifdef _WIN32
            system("cls");
        #else
            system("clear");
        #endif

        printf(CIANO "====================================\n");
        printf("     CINE-PROGRAMACAO - MENU        \n");
        printf("====================================\n" RESET);
        printf("1. " AMARELO "Ver Filmes em Cartaz\n" RESET);
        printf("2. " AMARELO "Comprar Ingresso\n" RESET);
        printf("3. " AMARELO "Ver Mapa de uma Sala Especifica\n" RESET);
        printf("4. " AMARELO "Painel do Admin (Estatisticas)\n" RESET);
        printf("0. Sair do Sistema\n");
        printf("\nEscolha uma opcao: ");
        scanf("%d", &opcao);

        switch(opcao) {
            case 1:
                #ifdef _WIN32
                    system("cls");
                #else
                    system("clear");
                #endif
                printf(CIANO "--- FILMES EM CARTAZ ---\n\n" RESET);
                for(int i = 0; i < FILMES_QTD; i++) {
                    printf("%s\n", filmes[i]);
                }
                printf("\nPressione ENTER para voltar ao menu...");
                getchar(); getchar(); 
                break;

            case 2:
                #ifdef _WIN32
                    system("cls");
                #else
                    system("clear");
                #endif
                printf(CIANO "--- COMPRA DE INGRESSO ---\n\n" RESET);
                for(int i = 0; i < FILMES_QTD; i++) {
                    printf("%s\n", filmes[i]);
                }
                printf("\nEscolha o numero do filme (1 a 3): ");
                scanf("%d", &filmeEscolhido);

                if(filmeEscolhido < 1 || filmeEscolhido > FILMES_QTD) {
                    printf(VERMELHO "Filme invalido!\n" RESET);
                    getchar(); getchar();
                } else {
                    int idxFilme = filmeEscolhido - 1; 

                    #ifdef _WIN32
                        system("cls");
                    #else
                        system("clear");
                    #endif
                    
                    printf(CIANO "--- MAPA DE ASSENTOS para: %s ---\n" RESET, filmes[idxFilme]);
                    printf("( " VERDE "O" RESET " = Livre | " VERMELHO "X" RESET " = Ocupado )\n\n");
                    printf("    ");
                    for(int j = 0; j < CADEIRAS; j++) printf("[%d] ", j);
                    printf("\n");
                    
                    for(int i = 0; i < FILEIRAS; i++) {
                        printf("[%d] ", i); 
                        for(int j = 0; j < CADEIRAS; j++) {
                            if(sala[idxFilme][i][j] == 0) {
                                printf(VERDE " O  " RESET); 
                            } else {
                                printf(VERMELHO " X  " RESET); 
                            }
                        }
                        printf("\n");
                    }

                    printf("\nDigite a Fileira desejada: ");
                    scanf("%d", &f);
                    printf("Digite a Cadeira desejada: ");
                    scanf("%d", &c);

                    if(f >= 0 && f < FILEIRAS && c >= 0 && c < CADEIRAS) {
                        if(sala[idxFilme][f][c] == 0) {
                            int tipoIngresso;
                            float valorPago = precoIngresso;
                            
                            printf("\nTipo de ingresso:\n1. Inteira (R$%.2f)\n2. Meia-Entrada (R$%.2f)\nEscolha: ", precoIngresso, precoIngresso/2);
                            scanf("%d", &tipoIngresso);

                            if(tipoIngresso == 2) {
                                valorPago = precoIngresso / 2;
                            }

                            sala[idxFilme][f][c] = 1; 
                            faturamentoTotal += valorPago; 
                            
                            #ifdef _WIN32
                                system("cls");
                            #else
                                system("clear");
                            #endif
                            Beep(DO, 150);
                            Beep(MI, 150);
                            Beep(SOL, 150);
                            Beep(DO_ALTO, 400);
                            printf(AMARELO "=========================================\n");
                            printf("  ||        CINE-PROGRAMACAO TICKETS    ||\n");
                            printf("  ||====================================||\n");
                            printf("  || FILME: %-27s ||\n", filmes[idxFilme] + 3); // pula o "1. " do nome
                            printf("  || ASSENTO: Fileira [%d] | Cadeira [%d] ||\n", f, c);
                            printf("  || TIPO: %-30s ||\n", (tipoIngresso == 2) ? "Meia-Entrada" : "Inteira");
                            printf("  || VALOR: R$ %-25.2f ||\n", valorPago);
                            printf("  ||            BOM FILME!              ||\n");
                            printf("=========================================\n" RESET);
                            
                        } else {
                            printf(VERMELHO "\nErro: Esse assento ja esta ocupado!\n" RESET);
                        }
                    } else {
                        printf(VERMELHO "\nErro: Assento inexistente!\n" RESET);
                    }
                    printf("\nPressione ENTER para continuar...");
                    getchar(); getchar();
                }
                break;

            case 3:
                #ifdef _WIN32
                    system("cls");
                #else
                    system("clear");
                #endif
                printf(CIANO "--- VISUALIZAR SALA ---\n\n" RESET);
                for(int i = 0; i < FILMES_QTD; i++) {
                    printf("%s\n", filmes[i]);
                }
                printf("\nEscolha o numero do filme para ver a sala (1 a 3): ");
                scanf("%d", &filmeEscolhido);

                if(filmeEscolhido < 1 || filmeEscolhido > FILMES_QTD) {
                    printf(VERMELHO "Filme invalido!\n" RESET);
                } else {
                    int idxFilme = filmeEscolhido - 1;
                    printf("\nMAPA DA SALA DE: %s\n\n", filmes[idxFilme]);
                    printf("    ");
                    for(int j = 0; j < CADEIRAS; j++) printf("[%d] ", j);
                    printf("\n");

                    for(int i = 0; i < FILEIRAS; i++) {
                        printf("[%d] ", i);
                        for(int j = 0; j < CADEIRAS; j++) {
                            if(sala[idxFilme][i][j] == 0) printf(VERDE " O  " RESET);
                            else printf(VERMELHO " X  " RESET);
                        }
                        printf("\n");
                    }
                }
                printf("\nPressione ENTER para voltar ao menu...");
                getchar(); getchar();
                break;

            case 4:
                #ifdef _WIN32
                    system("cls");
                #else
                    system("clear");
                #endif
                printf(CIANO "--- PAINEL DO ADMINISTRADOR ---\n\n" RESET);
                printf("Faturamento total acumulado: " VERDE "R$ %.2f\n\n" RESET, faturamentoTotal);
                
                printf(CIANO "Ocupacao por Sala:\n" RESET);
                for(int f_idx = 0; f_idx < FILMES_QTD; f_idx++) {
                    int ocupados = 0;
                    for(int i = 0; i < FILEIRAS; i++) {
                        for(int j = 0; j < CADEIRAS; j++) {
                            if(sala[f_idx][i][j] == 1) ocupados++;
                        }
                    }
                    float porcentagem = (ocupados / 30.0) * 100.0;
                    printf("- %-30s: %d/30 assentos (%.1f%% ocupado)\n", filmes[f_idx] + 3, ocupados, porcentagem);
                }

                printf("\nPressione ENTER para voltar ao menu...");
                getchar(); getchar();
                break;

            case 0:
                printf("\nEncerrando o sistema. Ate logo!\n");
                break;

            default:
                printf(VERMELHO "Opcao invalida!\n" RESET);
                getchar(); getchar();
        }

    } while(opcao != 0);

    return 0;
}