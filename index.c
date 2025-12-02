// PROJETO AGENDA EM C
// ESTUDANTES: HENRIQUE S., YAGO,YURI, GABRIEL FLÔR, EMANOEl.

// BIBLIOTECAS UTILIZADAS
#include <stdio.h>
#include <stdlib.h>

// ESTRUTURA DO CONTATO

typedef struct
{
    char nome[50];
    int telefone[11];
} Contato;

// ARMAZENANDO OS CONTATOS EM UM VETOR

#define MAX_CONTATOS 100

struct Contato agenda[MAX_CONTATOS];
int qtd = 0;

// FUNÇÃO LISTAR CONTATOS

void listarContatos(struct Contato agenda[], int qtd){
	for (int i = 0; i < qtd; i++){
		printf("%i. %s - %s\n",
			i + 1
			agenda[i].nome,
			agenda[i].telefone
			);
	}
}

// FUNÇÃO PESQUISAR POR ÍNDICE

void buscarContatoPorIndice(struct Contato agenda[], int qtd, int indice[100]){
	if(indice < 0 || indice >= qtd){
		printf("Indice invalido!\n");
		return 0;
	}
	
	printf("Indice %i:", indice);
	printf("Nome: %s\n", agenda[indice].nome);
	printf("Telefone: %s\n", agenda[indice].telefone);
}

// FUNÇÃO PRINCIPAL
int main(void)
{
    return 0;
}
