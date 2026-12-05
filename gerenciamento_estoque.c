#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct
{
	char nome[50];
	float preco;
	int id, quantEstoque, estoqueMinimo;
} Produto;

int menu ()
{
	int opcao;
	
	system("cls");
	
	printf("1- Cadastrar produto\n2- Consultar produtos\n3- Atualizar produto\n4- Excluir produto\n5- Registrar entrada\n6- Registrar saida\n7- Historico de movimentacoes\n8- Sair\n\n");
	scanf("%d", &opcao);
	return opcao;
}

void cadastrarProduto(int i, Produto produto[100])
{
	
	system("cls");
			
	printf("Digite o ID do produto: ");
	scanf("%d", &produto[i].id);
			
	printf("Digite o Nome do produto: ");
	scanf("%s", &produto[i].nome);
			
	printf("Digite o Preco do produto: ");
	scanf("%f", &produto[i].preco);
			
	printf("Digite a Quantidade em estoque do produto: ");
	scanf("%d", &produto[i].quantEstoque);
		
	printf("Digite a Quantidade minima de estoque do produto: ");
	scanf("%d", &produto[i].estoqueMinimo);
	
	printf("\nProduto Cadastrado!");
}

void sair()
{
	printf("\nPressione ENTER para voltar ao MENU.");
	while (getchar() != '\n');
	getchar();
}

int procurarId(int id, Produto produto[100], int totalProdutos)
{
	int i;
	
	for (i = 0; i < totalProdutos; i++)
	{
		if (id == produto[i].id)
		{
			return i;
		}
	}
	
	return -1;
}

int procurarNome(char nome[50], Produto produto[100], int totalProdutos)
{
	int i;
	
	for (i = 0; i < totalProdutos; i++)
	{
		if (strcmp(nome, produto[i].nome) == 0)
		{
			return i;
		}
	}
	
	return -1;
}

void listarProdutos(int totalProdutos, Produto produto[100])
{
	int i;
	
	for(i = 0; i < totalProdutos; i++)
	{
		printf("\nID: %d\n", produto[i].id);
		printf("Nome: %s \n", produto[i].nome);
		printf("Preco: %.2f \n", produto[i].preco);
		printf("Quantidade em Estoque: %d \n", produto[i].quantEstoque);
		printf("Quantidade minima em estoque: %d\n\n", produto[i].estoqueMinimo);
	}
}

void listarProduto(int i, Produto produto[100])
{
	printf("\nID: %d\n", produto[i].id);
	printf("Nome: %s \n", produto[i].nome);
	printf("Preco: %.2f \n", produto[i].preco);
	printf("Quantidade em Estoque: %d \n", produto[i].quantEstoque);
	printf("Quantidade minima em estoque: %d\n\n", produto[i].estoqueMinimo);
}

void consultarProdutos(int totalProdutos, Produto produto[100])
{
	system("cls");
				
	int i, opcao, idProduto;
	char nomeProduto[50];
	
	printf("Escolha uma das opcoes de busca:\n");
	printf("\n1- ID\n2- Nome\n3- Listar todos os produtos\n\n");
	scanf("%d", &opcao);

	switch (opcao)
	{
		case 1:
		{
			printf("\nDigite o ID do produto: ");
			scanf("%d", &idProduto);

			i = procurarId(idProduto, produto, totalProdutos);
			listarProduto(i, produto);
			
			break;
		}
		
		case 2:
		{
			printf("\nDigite o Nome do produto: ");
			scanf("%s", nomeProduto);

			i = procurarNome(nomeProduto, produto, totalProdutos);
			listarProduto(i, produto);

			break;
		}
		
		case 3:
		{
			listarProdutos(totalProdutos, produto);
			
			break;
		}
	}
}

void atualizarProduto(Produto produto[100], int totalProdutos)
{
	int opcaoBusca, idProduto, opcaoAtualizacao, i;
	char nomeProduto[50];

 	system("cls");

	printf("Escolha uma das opcoes de busca: \n1- ID\n2- Nome\n\n");
	scanf("%d", &opcaoBusca);

	switch (opcaoBusca)
	{
		case 1:
		{
			printf("\nDigite o ID do produto: ");
			scanf("%d", &idProduto);
			
			i = procurarId(idProduto, produto, totalProdutos);
			
			break;
		}
		
		case 2:
		{
			printf("\nDigite o Nome do produto: ");
			scanf("%s", nomeProduto);
			
			i = procurarNome(nomeProduto, produto, totalProdutos);
			
			break;
		}
	}
	
	printf("\nEscolha o que voce quer atualizar: \n");
	printf("1- ID\n2- Nome\n3- preco\n4- Quantidade minima de estoque\n\n");
	scanf("%d", &opcaoAtualizacao);
	
	switch (opcaoAtualizacao)
	{
		case 1:
		{
			printf("\nDigite o novo ID: ");
			scanf("%d", &produto[i].id);
			break;
		}

		case 2:
		{
			printf("\nDigite o novo Nome: ");
			scanf("%s", &produto[i].nome);
			break;
		}

		case 3:
		{
			printf("\nDigite o novo Preco: ");
			scanf("%f", &produto[i].preco);
			break;
		}

		case 4:
		{
			printf("\nDigite a nova Quantidade minima de estoque: ");
			scanf("%d", &produto[i].estoqueMinimo);
			break;
		}
	}

	printf("\nProduto atualizado com sucesso!");

}

void excluirProduto(Produto produto[100], int *totalProdutos)
{
	int opcao, idProduto, i;
	char nomeProduto[50];

 	system("cls");

	printf("Escolha uma das opcoes de busca: \n1- ID\n2- Nome\n\n");
	scanf("%d", &opcao);

	switch (opcao)
	{
		case 1:
		{
			printf("Digite o ID do produto: ");
			scanf("%d", &idProduto);
			
			i = procurarId(idProduto, produto, *totalProdutos);
			
			break;
		}
		
		case 2:
		{
			printf("Digite o Nome do produto: ");
			scanf("%s", nomeProduto);
			
			i = procurarNome(nomeProduto, produto, *totalProdutos);
			
			break;
		}
	}
	
	for (int j = i; j < *totalProdutos - 1; j++)
	{
		produto[j] = produto[j + 1];
	}
	
	(*totalProdutos)--;
	
	printf("\nProduto excluido com sucesso!");
}

void registrarEntrada(Produto produto[100], int totalProdutos)
{
	int opcao, idProduto, i, quantidade;
	char nomeProduto[50];

 	system("cls");

	printf("Escolha uma das opcoes de busca: \n1- ID\n2- Nome\n\n");
	scanf("%d", &opcao);

	switch (opcao)
	{
		case 1:
		{
			printf("Digite o ID do produto: ");
			scanf("%d", &idProduto);
			
			i = procurarId(idProduto, produto, totalProdutos);
			
			break;
		}
		
		case 2:
		{
			printf("Digite o Nome do produto: ");
			scanf("%s", nomeProduto);
			
			i = procurarNome(nomeProduto, produto, totalProdutos);
			
			break;
		}
	}
	
	printf("\nDigite a quantidade de entrada: ");
	scanf("%d", &quantidade);
	
	produto[i].quantEstoque += quantidade;
	
	printf("\nEntrada registrada com sucesso!");
}

void registrarSaida(Produto produto[100], int totalProdutos)
{
	int opcao, idProduto, i, quantidade;
	char nomeProduto[50];

 	system("cls");

	printf("Escolha uma das opcoes de busca: \n1- ID\n2- Nome\n\n");
	scanf("%d", &opcao);

	switch (opcao)
	{
		case 1:
		{
			printf("Digite o ID do produto: ");
			scanf("%d", &idProduto);
			
			i = procurarId(idProduto, produto, totalProdutos);
			
			break;
		}
		
		case 2:
		{
			printf("Digite o Nome do produto: ");
			scanf("%s", nomeProduto);
			
			i = procurarNome(nomeProduto, produto, totalProdutos);
			
			break;
		}
	}
	
	printf("\nDigite a quantidade de saida: ");
	scanf("%d", &quantidade);
	
	if (quantidade > produto[i].quantEstoque)
	{
		printf("\nErro: Quantidade em estoque insuficiente!");
	}

	else
	{
		produto[i].quantEstoque -= quantidade;
		
		printf("\nSaida registrada com sucesso!");
	}
}

int main ()
{
	int opcao, v = 0, totalProdutos = 0;
	Produto produto[100];
	
	do
	{
		opcao = menu();
		
		switch (opcao)
		{
			case 1:
			{
				cadastrarProduto(v, produto);
				totalProdutos++;
				v++;
				sair();
				break;
			}
			
			case 2:
			{
				consultarProdutos(totalProdutos, produto);
				sair();
				break;
			}
			
			case 3:
			{
				atualizarProduto(produto, totalProdutos);
				sair();
				break;	
			}

			case 4:
			{
				excluirProduto(produto, &totalProdutos);
				sair();
				break;
			}

			case 5:
			{
				registrarEntrada(produto, totalProdutos);
				sair();
				break;
			}

			case 6:
			{
				registrarSaida(produto, totalProdutos);
				sair();
				break;
			}
		}
		
	}while (opcao != 8);
	
	return 0;
}