#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>
#include <locale.h>
#include <unistd.h>

void carac(int n)
{
	printf("%c", n);
}
void cartanumero(int simbolo, int valor)
{
	setlocale(LC_ALL,"C");
	printf(" _________\n");	printf("|%d        |\n", valor);
	printf("|"); carac(simbolo); printf(" _____  |\n");
	printf("| |     | |\n"); printf("| |     | |\n");
	printf("| |  "); carac(simbolo); printf("  | |\n");
	printf("| |     | |\n"); printf("| |_____| |\n");
	printf("|        "); carac(simbolo); printf("|\n");
	printf("|_________|\n");
	setlocale(LC_ALL,"Portuguese");
	
}
void carta10(int simbolo, int valor)
{
	setlocale(LC_ALL,"C");
	printf(" _________\n"); printf("|%d       |\n", valor);
	printf("|"); carac(simbolo); printf(" _____  |\n");
	printf("| |     | |\n"); printf("| |     | |\n");
	printf("| |  "); carac(simbolo); printf("  | |\n");
	printf("| |     | |\n"); printf("| |_____| |\n");
	printf("|        "); carac(simbolo); printf("|\n");
	printf("|_________|\n");
	setlocale(LC_ALL,"Portuguese");
	
}
void cartaletra(int simbolo, int valor)
{
	setlocale(LC_ALL,"C");
	printf(" _________\n"); printf("|%c        |\n", valor);
	printf("|"); carac(simbolo); printf(" _____  |\n");
	printf("| |     | |\n"); printf("| |     | |\n");
	printf("| |  "); carac(simbolo); printf("  | |\n");
	printf("| |     | |\n"); printf("| |_____| |\n");
	printf("|        "); carac(simbolo); printf("|\n");
	printf("|_________|\n");
	setlocale(LC_ALL,"Portuguese");
	
}

int main()
{
	setlocale(LC_ALL,"Portuguese");
	
	int x[1][2],l,c,v,v2,soma,d,i,y,a,sca,naipe, tecla;
	char letra;
	srand(time(NULL));

	printf("\n                            JOGO 21\n");
	printf("                         "); carac(3); carac(6); printf("Blackjack"); carac(4); carac(5); printf("\n");
	printf("\n                          Como Jogar:\n\n\n");
	printf("            - Cada jogador começa com duas (2) cartas;\n\n");
	printf("             - Você pode comprar até cinco (5) cartas;\n\n");
	printf("        - Seu adversário realizará as mesmas jogadas que você;\n\n");
	printf(" - Vence o jogador com a soma das cartas igual ou mais próximo de 21;\n\n");
	printf("     - Se a soma das cartas for maior que 21, o jogador perde.\n\n\n");
	printf("                    Pressione ENTER para jogar.");
	tecla = getchar();

	if(tecla != 13)
	{
	system("cls");
	printf("As suas cartas são:\n");

	for(l = 0; l < 1; l++)
	{
		for(c = 0; c < 2; c++)
		{
			x[l][c] = rand() % 13;
			naipe = rand() % 4 + 3; // 3 copas, 4 ouros, 5 paus, 6 espadas;
		
			if(x[l][c] > 0 && x[l][c] < 9){
				v = x[l][c] + 1;
				cartanumero(naipe,v);
			}else if(x[l][c] == 9){
				v = 10;
				carta10(naipe,v);
			}else if(x[l][c] == 0){
				v = 1;
				letra = 'A';
				cartaletra(naipe,letra);
			}else if(x[l][c] == 10){
				v = 10;
				letra = 'J';
				cartaletra(naipe,letra);
			}else if(x[l][c] == 11){
				v = 10;
				letra = 'Q';
				cartaletra(naipe,letra);
			}else if(x[l][c] == 12){
				v = 10;
				letra = 'K';
				cartaletra(naipe,letra);
			}
			soma = v + soma;
		}	
		printf("\n");
	}
		printf("A soma delas é: %d\n", soma);
	
	for(i = 0; i < 5 && d != 1 && soma < 21; i++)
	{
		printf("\nDeseja comprar(0) mais uma carta ou manter(1) as suas? ");
		scanf("%d", &d);

	if(d == 0)
	{
		srand(time(NULL));
		x[l][c] = rand() % 13;
		naipe = rand() % 4 + 3;
	
		if(x[l][c] > 0 && x[l][c] < 9)
		{
			v2 = x[l][c] + 1;
			cartanumero(naipe,v2);		
		}else if(x[l][c] == 9){
			v2 = 10;
			carta10(naipe,v2);
		}else if(x[l][c] == 0){
			v2 = 1;
			letra = 'A';
			cartaletra(naipe,letra);
		}else if(x[l][c] == 10){
			v2 = 10;
			letra = 'J';
			cartaletra(naipe,letra);
		}else if(x[l][c] == 11){
			v2 = 10;
			letra = 'Q';
			cartaletra(naipe,letra);
		}else if(x[l][c] == 12){
			v2 = 10;
			letra = 'K';
			cartaletra(naipe,letra);
		}
		y = y +1;
		soma = v2 + soma;
		printf("\nA soma delas é: %d\n", soma);
		if(soma == 21)
		{
		printf("\nVOCÊ GANHOU!!!\n");
		}else if(soma > 21)
		{
		printf("\nA soma ultrapassou 21.");
		printf("\nVocê perdeu :(");
		printf("\nMais sorte na próxima!\n");
		}	}	}
		
	if(soma < 21)
	{
	printf("\nAs cartas do adversário são:\n");	
	for(l = 0; l < 1; l++)
	{
		for(c = 0; c < 2 + y; c++)
		{
			x[l][c] = rand() % 13;
			naipe = rand() % 4 + 3;
		
			if(x[l][c] > 0 && x[l][c] < 9){
				a = x[l][c] + 1;
				cartanumero(naipe,a);	
			}else if(x[l][c] == 9){
				a = 10;
				carta10(naipe,a);
			}else if(x[l][c] == 0){
				a = 1;
				letra = 'A';
				cartaletra(naipe,letra);
			}else if(x[l][c] == 10){
				a = 10;
				letra = 'J';
				cartaletra(naipe,letra);
			}else if(x[l][c] == 11){
				a = 10;
				letra = 'Q';
				cartaletra(naipe,letra);
			}else if(x[l][c] == 12){
				a = 10;
				letra = 'K';
				cartaletra(naipe,letra);
			}
		sca = a + sca;
		}	
		printf("\n");	
	}
		printf("A soma das cartas do adversário é: %d\n", sca);	
	}
	
	if(soma < 21 && sca < soma)
	{
	printf("\nVOCÊ GANHOU!!!\n");
	printf("A soma das suas cartas chegou mais perto de 21.");
	}else if(sca < 21 && soma < sca)
	{
	printf("\nVocê perdeu :(");
	printf("\nAs cartas do adversário chegaram mais perto.");
	printf("\nMais sorte na próxima!\n");	
	}else if(soma == sca)
	{
	printf("\nEmpate (já é melhor que a derrota hehe).");
	printf("\nA soma das suas cartas e a das cartas do adversário são a mesmas.\n");
	}else if(soma < 21 && sca > 21)
	{
	printf("\nVOCÊ GANHOU!!!\n");
	printf("A soma das cartas do seu adversário passou de 21.\n");
	}else if(sca == 21)
	{
	printf("\nVocê perdeu :(");
	printf("\nAs cartas do adversário chegaram em 21.");
	printf("\nMais sorte na próxima!\n");	
	}
}
		
}
