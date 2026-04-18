#include <conio.h>
#include <locale.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>

int nivel;
char* escolherPalavra(int nivel) {
    char* palavrasFacil[] = {"sonho", "amora", "nobre", "queijo", "beijo"};
    char* palavrasMedio[] = {"proceder", "levantar", "lealdade", "maldade", "beldade"};
    char* palavrasDificil[] = {"prescindir", "corroborar", "internauta", "universal", "anticonstitucionalmente"};

    int numPalavras = 6;
    int index = rand() % numPalavras;
    if (nivel == 1) return palavrasFacil[index];
    if (nivel == 2) return palavrasMedio[index];
    if (nivel == 3) return palavrasDificil[index];

    return NULL;
}

// Função para jogar o jogo da forca
int jogarJogo(int nivel) {
    char* palavra = escolherPalavra(nivel);
    if (palavra == NULL) {
        printf("					  Nível de dificuldade inválido!\n");
        return 0;
    }

    int vidas = 7;
    int score = 0;
    char letrasErradas[7] = "";
    char palavraAdivinhada[30] = "";
    int i,acertos = 0;

    for (i = 0; i < strlen(palavra); i++) {
        if (palavra[i] == ' ') {
            palavraAdivinhada[i] = ' ';
            acertos++;
        } else {
            palavraAdivinhada[i] = '_';
        }
    }

    palavraAdivinhada[strlen(palavra)] = '\0';

    while (vidas > 0 && acertos < strlen(palavra)) {
        system("cls"); // Limpar a tela 
        printf("\n\n\n\n\n\n\n\n");
        printf("						   Vidas restantes <3: %d\n", vidas);
        printf("						  ==================================\n");
        printf("						  |  _____           //       //   |\n");
        printf("						  |  |   |          //       //    |\n");
        printf("						  |  |   O              //     //  |\n");
        printf("						  |  |                 //     //   |\n");
        printf("						  |  |     %s                       \n", palavraAdivinhada);
        printf("					  	  ==================================\n");
        printf("						  Letras erradas: %s\n", letrasErradas);
        printf("						  ==================================\n");
        

        char tentativa;
        printf("						  Digite uma letra: ");
        scanf(" %c", &tentativa);

        int letraEncontrada = 0;
        for (i = 0; i < strlen(palavra); i++) {
            if (palavra[i] == tentativa && palavraAdivinhada[i] == '_') {
                letraEncontrada = 1;
                palavraAdivinhada[i] = tentativa;
                acertos++;
                score += 2;
            }
        }

        if (!letraEncontrada) {
            int letraRepetida = 0;
            for (i = 0; i < strlen(letrasErradas); i++) {
                if (letrasErradas[i] == tentativa) {
                    letraRepetida = 1;
                    break;
                }
            }
            if (!letraRepetida) {
                letrasErradas[7 - vidas] = tentativa;
                vidas--;
                score--;
            }
        }
    }

    system("cls"); // Limpar a tela
    if (acertos == strlen(palavra)) {
    	printf("\n\n\n\n\n\n\n\n\n\n");
    	printf("					==================================\n");
        printf("					|Parabéns! Você venceu!           \n");
        printf("					|Pontuação: %d                    \n", score);
        printf("					|Obrigado Por Jogar               \n");
        printf("					==================================\n");
    } else {
    	printf("\n\n\n\n\n\n\n\n\n\n");
    	printf("					============================================\n");
        printf("					|Você perdeu! A palavra era: %s             \n", palavra);
        printf("					|Pontuação: %d                              \n", score);
        printf("					|Que Pena, Tente Novamente                  \n");
    	printf("					============================================\n");
	}

    printf("					Deseja voltar ao menu? (s/n): ");
    char resposta;
    scanf(" %c", &resposta);

    return (resposta == 's' || resposta == 'S');
}


int pvp (){
	char palavra[50];
	char p1[50], p2[50];
    int vidas = 7;
    int score = 0;
    char letrasErradas[7] = "";
    char palavraAdivinhada[30] = "";
    int i,acertos = 0;
	
	printf("\n\n\n\n\n\n\n\n\n\n");
	printf("				======================================================\n");
	printf("				|Escreva o nome de quem adivinhara: ");
	scanf("%s", &p1);
	printf("				======================================================\n");
	printf("				|Escreva nome do adversario: ");
	scanf("%s", &p2);
	printf("				======================================================\n");
	printf("			        Pressione qualquer tecla para continuar.");
    _getch(); 
	
	system("cls"); 
	printf("\n\n\n\n\n\n\n\n\n\n");
	printf("				|%s jogando \n", p2);
	printf("				=====================================================\n");
	printf("				|Escolha uma palavra: ");
	scanf("%s", &palavra);
	printf("				======================================================\n");
	printf("			        Pressione qualquer tecla para continuar.");
    _getch(); 
	
	
    for (i = 0; i < strlen(palavra); i++) {
        if (palavra[i] == ' ') {
            palavraAdivinhada[i] = ' ';
            acertos++;
        } else {
            palavraAdivinhada[i] = '_';
        }
    }

    palavraAdivinhada[strlen(palavra)] = '\0';

    while (vidas > 0 && acertos < strlen(palavra)) {
        system("cls"); // Limpar a tela 
        printf("\n\n\n\n\n\n\n\n");
        printf("					  ==================================\n");
		printf("				          |%s jogando \n", p1);
        printf("					  |Vidas restantes <3: %d\n", vidas);
        printf("					  ==================================\n");
        printf("					  |  _____           //       //   |\n");
        printf("					  |  |   |          //       //    |\n");
        printf("					  |  |   O              //     //  |\n");
        printf("					  |  |                 //     //   |\n");
        printf("					  |  |     %s                       \n", palavraAdivinhada);
        printf("				 	  ==================================\n");
        printf("					  Letras erradas: %s\n", letrasErradas);
        printf("					  ==================================\n");
        

        char tentativa;
        printf("					  Digite uma letra: ");
        scanf(" %c", &tentativa);

        int letraEncontrada = 0;
        for (i = 0; i < strlen(palavra); i++) {
            if (palavra[i] == tentativa && palavraAdivinhada[i] == '_') {
                letraEncontrada = 1;
                palavraAdivinhada[i] = tentativa;
                acertos++;
                score += 2;
            }
        }

        if (!letraEncontrada) {
            int letraRepetida = 0;
            for (i = 0; i < strlen(letrasErradas); i++) {
                if (letrasErradas[i] == tentativa) {
                    letraRepetida = 1;
                    break;
                }
            }
            if (!letraRepetida) {
                letrasErradas[7 - vidas] = tentativa;
                vidas--;
                score--;
            }
        }
    }

    system("cls"); // Limpar a tela
    if (acertos == strlen(palavra)) {
    	printf("\n\n\n\n\n\n\n\n\n\n");
    	printf("					==================================\n");
        printf("					|%s venceu!                       \n", p1);
        printf("					|Pontuação: %d                    \n", score);
        printf("					==================================\n");
    } else {
    	printf("\n\n\n\n\n\n\n\n\n\n");
    	printf("					============================================\n");
        printf("					|%s venceu! A palavra era: %s               \n", p2, palavra);
        printf("					|Pontuação: %d                              \n", score);
    	printf("					============================================\n");
	}
    
	printf("					Deseja voltar ao menu? (s/n): ");
    char resposta;
    scanf(" %c", &resposta);

    return (resposta == 's' || resposta == 'S');
}

int main() {
	setlocale(LC_ALL, "Portuguese");
    srand(time(NULL));
    int escolha;

    do {
        system("cls"); // Limpar a tela 
        printf("\n\n\n\n\n\n\n\n");
        printf(" 				    	   	    Jogo da Forca \n");
        printf("						===================== \n");
        printf("						|1. Jogar           | \n");
        printf("						|2. Instruções      | \n");
        printf("						|3. Créditos        | \n");
        printf("						|4. PvP             | \n");
        printf("						|5. Sair            | \n");
        printf("						===================== \n");
		printf("						Escolha uma opção: "     );
        scanf("%d", &escolha);

        switch (escolha) {
            case 1: // Jogar
                system("cls"); // Limpar a tela 
                printf("\n\n\n\n\n\n\n\n");
                printf("					  -------------------------------\n");
                printf("					  Escolha o nível de dificuldade:\n");
                printf("					  -------------------------------\n");
                printf("					  ===============================\n");
                printf("					  ||         1. Fácil         || \n");
                printf("					  ||         2. Médio         || \n");
                printf("					  ||         3. Difícil       || \n");
                printf("					  ===============================\n");
                printf("					  Escolha um nível: ");
                scanf("%d", &nivel);
                int voltarAoMenu = jogarJogo(nivel);
                if (voltarAoMenu) {
                    continue;
                } else {
                    return 0;
                }
            case 2: // Instruções
                system("cls"); // Limpar a tela 
                printf("\n\n\n\n\n\n\n\n");
                printf("	 	  =========================================================================\n");
                printf("		 		            Instruções do Jogo da Forca:                           \n");
                printf("		  -------------------------------------------------------------------------\n");
                printf("		  |1. Escolha um nível de dificuldade (Fácil, Médio ou Difícil).           \n");
                printf("		  |2. Adivinhe as letras para descobrir a palavra oculta.                  \n");
                printf("		  |3. Você tem 7 vidas. A cada letra errada, você perde uma vida.          \n");
                printf("		  |4. Ganhe 2 pontos por letra correta e perca 1 ponto por letra errada.   \n");
                printf("		  |5. Complete a palavra ou fique sem vidas para terminar o jogo.          \n");
                printf("		  _________________________________________________________________________\n");
				printf("		  Pressione qualquer tecla para voltar ao menu.");
                _getch(); // Aguardar uma tecla
                break;
            case 3: // Créditos
                system("cls"); // Limpar a tela
				printf("\n\n\n\n\n\n\n\n"); 
                printf("				  ===============================================\n");
                printf("				  Desenvolvido por:\n"                              );
                printf("				  _______________________________________________\n");
                printf("				  |Victor Hugo Silva Garcia    |23030698-2|      \n");
                printf("				  |Ricardo Wagner Mori Moreira |23086091-2|      \n");
                printf("				  |Ademar de Araújo Teisen     |23182969-2|      \n");
                printf("				  ===============================================\n");
			    printf("				  	        Obrigado Por Jogar                   \n");
                printf("				  _______________________________________________\n");
                printf("				  Pressione qualquer tecla para voltar ao menu."    );
                _getch(); // Aguardar uma tecla 
                break;
            case 4: // PvP
				system("cls");
				pvp ();
                break;
			case 5: // Sair
                return 0;
            default:
                break;
            case 100:
            	system("cls"); // Limpar a tela 
            	printf("\n\n\n\n\n\n\n\n"); 
				printf("			   ================================================================\n");
				printf("				                    Sala de Desenvolvedores                    \n");
				printf("			   ----------------------------------------------------------------\n");
				printf("			   Uma sala secreta para você, dev, que para chegar até aqui você  \n");
				printf("			   precisou usar seus conhecimentos.                               \n");
				printf("\n");
				printf("				                      *** PARABENS :] ***                      \n");
				printf("			   ----------------------------------------------------------------\n");
				printf("			   ________________________________________________________________\n");
                printf("			   Pressione qualquer tecla para voltar ao menu.");
                _getch(); // Aguardar uma tecla 
				break;	
			case 69:
            	system("cls"); // Limpar a tela 
            	printf("\n\n\n\n\n\n\n\n");
				printf("			   ================================================================\n");
				printf("			                            Não é segredo né?                      \n");
				printf("			   ----------------------------------------------------------------\n");
				printf("			                     PORQUE QUE VOCÊ TENTOU ISSO????               \n");
				printf("			                          *** SEU SAFADO ***                       \n");
				printf("			                          *** SAI DAQUI  ***                       \n");
				printf("			   ----------------------------------------------------------------\n");
				printf("			   ________________________________________________________________\n");
                return 0;
				break;					
        }
    } while (1);

    return 0;
}

