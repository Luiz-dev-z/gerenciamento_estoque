#include <stdio.h>
#include <stdlib.h>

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

int main ()
{
	int opcao, n = 0, id, totalProdutos = 0;
	Produto produto[100];
	
	do
	{
		opcao = menu();
		
		switch (opcao)
		{
			case 1:
			{
				system("cls");
				
				printf("Digite o ID do produto: ");
				scanf("%d", &produto[n].id);
				
				printf("Digite o Nome do produto: ");
				scanf("%s", &produto[n].nome);
				
				printf("Digite o Preco do produto: ");
				scanf("%f", &produto[n].preco);
				
				printf("Digite a Quantidade em estoque do produto: ");
				scanf("%d", &produto[n].quantEstoque);
				
				printf("Digite a Quantidade minima de estoque do produto: ");
				scanf("%d", &produto[n].estoqueMinimo);
				
				n++;
				totalProdutos++;
				
				printf("\nProduto Cadastrado!");
				printf("\nPressione ENTER para voltar ao MENU.");
				while (getchar() != '\n');
				getchar();
				
				break;
			}
			
			case 2:
			{
				system("cls");
				
				int i;
				
				printf("Digite o ID do produto ou digite 0 para ver a lista de produtos: ");
				scanf("%d", &id);
				
				if (id == 0)
				{
					for(i = 0; i < totalProdutos; i++)
					{
						printf("\nID: %d\n", produto[i].id);
						printf("Nome: %s \n", produto[i].nome);
						printf("Preco: %.2f \n", produto[i].preco);
						printf("Quantidade em Estoque: %d \n", produto[i].quantEstoque);
						printf("Quantidade minima em estoque: %d\n\n", produto[i].estoqueMinimo);
					}
				}
				
				else
				{
					for(i = 0; i < totalProdutos; i++)
					{
						if (id == produto[i].id)
						{
							printf("ID: %d\n", produto[i].id);
							printf("Nome: %s \n", produto[i].nome);
							printf("Preco: %.2f \n", produto[i].preco);
							printf("Quantidade em Estoque: %d \n", produto[i].quantEstoque);
							printf("Quantidade minima em estoque: %d\n\n", produto[i].estoqueMinimo);
						}
					}
				}
				
				printf("\nPressione ENTER para voltar ao MENU.");
				while (getchar() != '\n');
				getchar();
				
				break;
			}
		}
		
	}while (opcao != 8);
	
	return 0;
}
