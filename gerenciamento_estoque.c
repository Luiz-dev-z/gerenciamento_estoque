#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_PROD 100
#define MAX_MOV  500

enum
{
	MOV_CADASTRO = 1,
	MOV_ID,
	MOV_NOME,
	MOV_PRECO,
	MOV_ESTOQUE_MIN,
	MOV_EXCLUSAO,
	MOV_ENTRADA,
	MOV_SAIDA
};

typedef struct
{
	char nome[50];
	float preco;
	int id, quantEstoque, estoqueMinimo;
} Produto;

typedef struct
{
	int tipo, id, intAntes, intDepois;
	char nome[50], nomeDepois[50];
	float precoAntes, precoDepois;
} Movimentacao;

void limparTela()
{
#ifdef _WIN32
	system("cls");
#else
	system("clear");
#endif
}

Movimentacao *novaMov(Movimentacao mov[], int *totalMov, int tipo, Produto p)
{
	Movimentacao *m;

	if (*totalMov == MAX_MOV)
	{
		memmove(&mov[0], &mov[1], (MAX_MOV - 1) * sizeof(Movimentacao));
		(*totalMov)--;
	}

	m = &mov[*totalMov];
	memset(m, 0, sizeof(Movimentacao));

	m->tipo = tipo;
	m->id = p.id;
	strcpy(m->nome, p.nome);

	(*totalMov)++;

	return m;
}

int disponibilidadeId(int id, Produto produto[100], int *totalProdutos, int indice)
{
	int i;

	for (i = 0; i < *totalProdutos; i++)
	{
		if (i == indice)
        {
            continue;
        }

		if (id == produto[i].id)
		{
			return 1;
		}
	}

	return 0;
}

int disponibilidadeNome(char nome[50], Produto produto[100], int *totalProdutos, int indice)
{
	int i;

	for (i = 0; i < *totalProdutos; i++)
	{
		if (i == indice)
        {
            continue;
        }
		
		if (strcmp(nome, produto[i].nome) == 0)
		{
			return 1;
		}
	}

	return 0;
}

int validacaoNumeroInt()
{
	int numero;

	while(scanf("%d", &numero) != 1)
	{
		printf("\nOpcao invalida! Digite novamente: ");
		while(getchar() != '\n');
	}

	if (numero < 0)
	{
		printf("\nOpcao invalida! Digite novamente: ");
		while(getchar() != '\n');
		return validacaoNumeroInt();
	}

	return numero;
}

float validacaoNumeroFloat()
{
	float numero;

	while(scanf("%f", &numero) != 1)
	{
		printf("\nOpcao invalida! Digite novamente: ");
		while(getchar() != '\n');
	}

	if (numero < 0)
	{
		printf("\nOpcao invalida! Digite novamente: ");
		while(getchar() != '\n');
		return validacaoNumeroFloat();
	}

	return numero;
}

void validacaoNome(char nome[50])
{
	while (getchar() != '\n');

	while (fgets(nome, 50, stdin) == NULL || nome[0] == '\n')
	{
		printf("\nOpcao invalida! Digite novamente: ");
	}
}

int menu ()
{
	int opcao;
	
	limparTela();

	printf(">>> MENU <<< \n\n");

	printf("\n1- Cadastrar produto\n2- Consultar produtos\n3- Atualizar produto\n4- Excluir produto\n5- Registrar entrada\n6- Registrar saida\n7- Historico\n8- Sair\n\n");

	do 
	{
		opcao = validacaoNumeroInt();

		if (opcao < 1 || opcao > 8)
		{
			printf("\nOpcao invalida! Digite novamente: ");
		}

	} while (opcao < 1 || opcao > 8);
	
	return opcao;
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

void cadastrarProduto(Produto produto[], int *totalProdutos, Movimentacao mov[], int *totalMov)
{
	int i, opcao;

	do
	{
		i = *totalProdutos;

		limparTela();

		printf(">>> CADASTRO DE PRODUTOS <<< \n\n");

		if (i >= MAX_PROD)
		{
			printf("Erro: limite de produtos atingido!");
			return;
		}

		printf("Digite o ID do produto: ");
		produto[i].id = validacaoNumeroInt();
		
		while (disponibilidadeId(produto[i].id, produto, totalProdutos, i) == 1)
		{
			printf("\nID ja cadastrado! Digite novamente: ");
			produto[i].id = validacaoNumeroInt();
		}

		printf("Digite o Nome do produto: ");
		validacaoNome(produto[i].nome);

		while(disponibilidadeNome(produto[i].nome, produto, totalProdutos, i) == 1)
		{
			printf("\nNome ja cadastrado! Digite novamente: ");
			validacaoNome(produto[i].nome);
		}

		printf("Digite o Preco do produto: ");
		produto[i].preco = validacaoNumeroFloat();
				
		printf("Digite a Quantidade em estoque do produto: ");
		produto[i].quantEstoque = validacaoNumeroInt();
			
		printf("Digite a Quantidade minima de estoque do produto: ");
		produto[i].estoqueMinimo = validacaoNumeroInt();

		printf("\nProduto Cadastrado!\n");

		printf("\nDeseja cadastrar outro produto? (1- Sim / 2- Nao): ");

		do
		{
			opcao = validacaoNumeroInt();

			if (opcao < 1 || opcao > 2)
			{
				printf("\nOpcao invalida! Digite novamente: ");
			}

		} while (opcao < 1 || opcao > 2);
		
		(*totalProdutos)++;

		novaMov(mov, totalMov, MOV_CADASTRO, produto[i]);

	} while (opcao == 1);
}

void listarProduto(int i, Produto produto[100])
{
	printf("\nID: %d\n", produto[i].id);
	printf("Nome: %s", produto[i].nome);
	printf("Preco: %.2f \n", produto[i].preco);
	printf("Quantidade em Estoque: %d \n", produto[i].quantEstoque);
	printf("Quantidade minima em estoque: %d\n", produto[i].estoqueMinimo);

	if (produto[i].quantEstoque <= produto[i].estoqueMinimo)
	{
    	printf("ATENCAO: Estoque baixo!\n\n");
	}
}

void listarProdutos(int totalProdutos, Produto produto[100])
{
	int i;
	
	if (totalProdutos == 0)
	{
		printf("\nNenhum produto cadastrado.\n");
	}

	for(i = 0; i < totalProdutos; i++)
	{
		listarProduto(i, produto);
	}
}

void consultarProdutos(int totalProdutos, Produto produto[100])
{
	limparTela();

	printf(">>> CONSULTA DE PRODUTOS <<< \n\n");
				
	int i, opcao, idProduto;
	char nomeProduto[50];

	if (totalProdutos == 0)
	{
		printf("Nenhum produto cadastrado.\n");
		return;
	}
	
	printf("Escolha uma das opcoes de busca:\n");
	printf("\n1- ID\n2- Nome\n3- Listar todos os produtos\n\n");

	do
	{
		opcao = validacaoNumeroInt();

		if (opcao < 1 || opcao > 3)
		{
			printf("\nOpcao invalida! Digite novamente: ");
		}

	} while (opcao < 1 || opcao > 3);

	switch (opcao)
	{
		case 1:
		{
			printf("\nDigite o ID do produto: ");
			idProduto = validacaoNumeroInt();

			while((i = procurarId(idProduto, produto, totalProdutos)) == -1)
			{
				printf("\nProduto nao encontrado! Digite novamente: ");
				idProduto = validacaoNumeroInt();
			}

			listarProduto(i, produto);
			
			break;
		}
		
		case 2:
		{
			printf("\nDigite o Nome do produto: ");
			validacaoNome(nomeProduto);

			while((i = procurarNome(nomeProduto, produto, totalProdutos)) == -1)
			{
				printf("\nProduto nao encontrado! Digite novamente: ");
				validacaoNome(nomeProduto);
			}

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

void atualizarProduto(Produto produto[], int *totalProdutos, Movimentacao mov[], int *totalMov)
{
	int opcaoBusca, idProduto, opcaoAtualizacao, i;
	char nomeProduto[50];
	Movimentacao *m;

 	limparTela();

	printf(">>> ATUALIZAR PRODUTO <<< \n\n");

	if (*totalProdutos == 0)
	{
		printf("Nenhum produto cadastrado.\n");
		return;
	}

	printf("Escolha uma das opcoes de busca: \n1- ID\n2- Nome\n\n");

	do{
		opcaoBusca = validacaoNumeroInt();

		if (opcaoBusca < 1 || opcaoBusca > 2)
		{
			printf("\nOpcao invalida! Digite novamente: ");
		}

	} while (opcaoBusca < 1 || opcaoBusca > 2);

	switch (opcaoBusca)
	{
		case 1:
		{
			printf("\nDigite o ID do produto: ");
			idProduto = validacaoNumeroInt();
			
			while((i = procurarId(idProduto, produto, *totalProdutos)) == -1)
			{
				printf("\nProduto nao encontrado! Digite novamente: ");
				idProduto = validacaoNumeroInt();
			}
			
			break;
		}
		
		case 2:
		{
			printf("\nDigite o Nome do produto: ");
			validacaoNome(nomeProduto);
			
			while((i = procurarNome(nomeProduto, produto, *totalProdutos)) == -1)
			{
				printf("\nProduto nao encontrado! Digite novamente: ");
				validacaoNome(nomeProduto);
			}
			
			break;
		}
	}
	
	printf("\nEscolha o que voce quer atualizar: \n");
	printf("1- ID\n2- Nome\n3- preco\n4- Quantidade minima de estoque\n\n");

	do
	{
		opcaoAtualizacao = validacaoNumeroInt();

		if (opcaoAtualizacao < 1 || opcaoAtualizacao > 4)
		{
			printf("\nOpcao invalida! Digite novamente: ");
		}

	} while (opcaoAtualizacao < 1 || opcaoAtualizacao > 4);
	
	switch (opcaoAtualizacao)
	{
		case 1:
		{
			m = novaMov(mov, totalMov, MOV_ID, produto[i]);
			m->intAntes = produto[i].id;

			printf("\nDigite o novo ID: ");
			produto[i].id = validacaoNumeroInt();

			while (disponibilidadeId(produto[i].id, produto, totalProdutos, i) == 1)
			{
			printf("\nID ja cadastrado! Digite novamente: ");
			produto[i].id = validacaoNumeroInt();
			}

			m->intDepois = produto[i].id;

			break;
		}

		case 2:
		{
			m = novaMov(mov, totalMov, MOV_NOME, produto[i]);
			strcpy(m->nome, produto[i].nome);

			printf("\nDigite o novo Nome: ");
			validacaoNome(produto[i].nome);

			while (disponibilidadeNome(produto[i].nome, produto, totalProdutos, i) == 1)
			{
				printf("\nNome ja cadastrado! Digite novamente: ");
				validacaoNome(produto[i].nome);
			}

			strcpy(m->nomeDepois, produto[i].nome);

			break;
		}

		case 3:
		{
			m = novaMov(mov, totalMov, MOV_PRECO, produto[i]);
			m->precoAntes = produto[i].preco;
			
			printf("\nDigite o novo Preco: ");
			produto[i].preco = validacaoNumeroFloat();

			m->precoDepois = produto[i].preco;

			break;
		}

		case 4:
		{
			m = novaMov(mov, totalMov, MOV_ESTOQUE_MIN, produto[i]);
			m->intAntes = produto[i].estoqueMinimo;

			printf("\nDigite a nova Quantidade minima de estoque: ");
			produto[i].estoqueMinimo = validacaoNumeroInt();

			m->intDepois = produto[i].estoqueMinimo;

			break;
		}
	}

	printf("\nProduto atualizado com sucesso!");

}

void excluirProduto(Produto produto[], int *totalProdutos, Movimentacao mov[], int *totalMov)
{
	int opcao, idProduto, i, j;
	char nomeProduto[50];

 	limparTela();

	printf(">>> EXCLUIR PRODUTO <<< \n\n");

	if (*totalProdutos == 0)
	{
		printf("Nenhum produto cadastrado.\n");
		return;
	}
	
	printf("Escolha uma das opcoes de busca: \n1- ID\n2- Nome\n\n");

	do 
	{
		opcao = validacaoNumeroInt();

		if (opcao < 1 || opcao > 2)
		{
			printf("\nOpcao invalida! Digite novamente: ");
		}
		
	} while (opcao < 1 || opcao > 2);

	switch (opcao)
	{
		case 1:
		{
			printf("\nDigite o ID do produto: ");
			idProduto = validacaoNumeroInt();
			
			while((i = procurarId(idProduto, produto, *totalProdutos)) == -1)
			{
				printf("\nProduto nao encontrado! Digite novamente: ");
				idProduto = validacaoNumeroInt();
			}
			
			break;
		}
		
		case 2:
		{
			printf("\nDigite o Nome do produto: ");
			validacaoNome(nomeProduto);
			
			while((i = procurarNome(nomeProduto, produto, *totalProdutos)) == -1)
			{
				printf("\nProduto nao encontrado! Digite novamente: ");
				validacaoNome(nomeProduto);
			}
			
			break;
		}
	}
	
	novaMov(mov, totalMov, MOV_EXCLUSAO, produto[i]);

	for (j = i; j < *totalProdutos - 1; j++)
	{
		produto[j] = produto[j + 1];
	}
	
	(*totalProdutos)--;
	
	printf("\nProduto excluido com sucesso!");
}

void registrarEntrada(Produto produto[], int totalProdutos, Movimentacao mov[], int *totalMov)
{
	int opcao, idProduto, i, quantidade;
	char nomeProduto[50];
	Movimentacao *m;

 	limparTela();

	printf(">>> REGISTRAR ENTRADA <<< \n\n");

	if (totalProdutos == 0)
	{
		printf("Nenhum produto cadastrado.\n");
		return;
	}

	printf("Escolha uma das opcoes de busca: \n1- ID\n2- Nome\n\n");

	do
	{
		opcao = validacaoNumeroInt();

		if (opcao < 1 || opcao > 2)
		{
			printf("\nOpcao invalida! Digite novamente: ");
		}

	} while (opcao < 1 || opcao > 2);

	switch (opcao)
	{
		case 1:
		{
			printf("\nDigite o ID do produto: ");
			idProduto = validacaoNumeroInt();
			
			while((i = procurarId(idProduto, produto, totalProdutos)) == -1)
			{
				printf("\nProduto nao encontrado! Digite novamente: ");
				idProduto = validacaoNumeroInt();
			}
			
			break;
		}
		
		case 2:
		{
			printf("\nDigite o Nome do produto: ");
			validacaoNome(nomeProduto);
			
			while((i = procurarNome(nomeProduto, produto, totalProdutos)) == -1)
			{
				printf("\nProduto nao encontrado! Digite novamente: ");
				validacaoNome(nomeProduto);
			}
			
			break;
		}
	}

	printf("\nDigite a quantidade de entrada: ");
	quantidade = validacaoNumeroInt();

	m = novaMov(mov, totalMov, MOV_ENTRADA, produto[i]);
	m->intAntes = produto[i].quantEstoque;

	produto[i].quantEstoque += quantidade;

	m->intDepois = produto[i].quantEstoque;

	printf("\nEntrada registrada com sucesso!");
}

void registrarSaida(Produto produto[], int totalProdutos, Movimentacao mov[], int *totalMov)
{
	int opcao, idProduto, i, quantidade;
	char nomeProduto[50];
	Movimentacao *m;

 	limparTela();

	printf(">>> REGISTRAR SAIDA <<< \n\n");

	if (totalProdutos == 0)
	{
		printf("Nenhum produto cadastrado.\n");
		return;
	}
	
	printf("Escolha uma das opcoes de busca: \n1- ID\n2- Nome\n\n");

	do
	{
		opcao = validacaoNumeroInt();

		if (opcao < 1 || opcao > 2)
		{
			printf("\nOpcao invalida! Digite novamente: ");
		}

	} while (opcao < 1 || opcao > 2);

	switch (opcao)
	{
		case 1:
		{
			printf("\nDigite o ID do produto: ");
			idProduto = validacaoNumeroInt();
			
			while((i = procurarId(idProduto, produto, totalProdutos)) == -1)
			{
				printf("\nProduto nao encontrado! Digite novamente: ");
				idProduto = validacaoNumeroInt();
			}
			
			break;
		}
		
		case 2:
		{
			printf("\nDigite o Nome do produto: ");
			validacaoNome(nomeProduto);
			
			while((i = procurarNome(nomeProduto, produto, totalProdutos)) == -1)
			{
				printf("\nProduto nao encontrado! Digite novamente: ");
				validacaoNome(nomeProduto);
			}
			
			break;
		}
	}
	
	printf("\nDigite a quantidade de saida: ");
	quantidade = validacaoNumeroInt();
	
	if (quantidade > produto[i].quantEstoque)
	{
		printf("\nErro: Quantidade em estoque insuficiente!");
	}

	else
	{
		m = novaMov(mov, totalMov, MOV_SAIDA, produto[i]);
		m->intAntes = produto[i].quantEstoque;

		produto[i].quantEstoque -= quantidade;

		m->intDepois = produto[i].quantEstoque;
	}
}

void historico(Movimentacao mov[], int totalMov)
{
	int i;

	limparTela();

	printf(">>> HISTORICO DE MOVIMENTACOES <<< \n\n");

	if (totalMov == 0)
	{
		printf("Nenhum movimento registrado\n");
		return;
	}

	for (i = 0; i < totalMov; i++)
	{
		printf("\n[%d] ", i + 1);

		switch (mov[i].tipo)
		{
			case MOV_CADASTRO:
			{
				printf("Produto cadastrado: %d - %s\n", mov[i].id, mov[i].nome);
				break;
			}

			case MOV_ID:
			{
				printf("ID do produto atualizado: %d - %s\n", mov[i].id, mov[i].nome);
				printf("    ID anterior: %d\n", mov[i].intAntes);
				printf("    ID atual: %d\n", mov[i].intDepois);
				break;
			}

			case MOV_NOME:
			{
				printf("Nome do produto atualizado: %d - %s\n", mov[i].id, mov[i].nome);
				printf("    Nome anterior: %s\n", mov[i].nome);
				printf("    Nome atual: %s\n", mov[i].nomeDepois);
				break;
			}

			case MOV_PRECO:
			{
				printf("Preco do produto atualizado: %d - %s\n", mov[i].id, mov[i].nome);
				printf("    Preco anterior: %.2f\n", mov[i].precoAntes);
				printf("    Preco atual: %.2f\n", mov[i].precoDepois);
				break;
			}

			case MOV_ESTOQUE_MIN:
			{
				printf("Quantidade minima atualizada: %d - %s\n", mov[i].id, mov[i].nome);
				printf("    Quantidade minima anterior: %d\n", mov[i].intAntes);
				printf("    Quantidade minima atual: %d\n", mov[i].intDepois);
				break;
			}

			case MOV_EXCLUSAO:
			{
				printf("Produto excluido: %d - %s\n", mov[i].id, mov[i].nome);
				break;
			}

			case MOV_ENTRADA:
			{
				printf("Entrada registrada para: %d - %s\n", mov[i].id, mov[i].nome);
				printf("    Quantidade anterior: %d\n", mov[i].intAntes);
				printf("    Quantidade atual: %d\n", mov[i].intDepois);
				break;
			}

			case MOV_SAIDA:
			{
				printf("Saida registrada para: %d - %s\n", mov[i].id, mov[i].nome);
				printf("    Quantidade anterior: %d\n", mov[i].intAntes);
				printf("    Quantidade atual: %d\n", mov[i].intDepois);
				break;
			}
		}
	}
}

int main ()
{
	int opcao, totalProdutos = 0, totalMov = 0;
	Produto produto[MAX_PROD];
	Movimentacao movimentacao[MAX_MOV];
	
	do
	{
		opcao = menu();
		
		switch (opcao)
		{
			case 1:
			{
				cadastrarProduto(produto, &totalProdutos, movimentacao, &totalMov);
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
				atualizarProduto(produto, &totalProdutos, movimentacao, &totalMov);
				sair();
				break;	
			}

			case 4:
			{
				excluirProduto(produto, &totalProdutos, movimentacao, &totalMov);
				sair();
				break;
			}

			case 5:
			{
				registrarEntrada(produto, totalProdutos, movimentacao, &totalMov);
				sair();
				break;
			}

			case 6:
			{
				registrarSaida(produto, totalProdutos, movimentacao, &totalMov);
				sair();
				break;
			}

			case 7:
			{
				historico(movimentacao, totalMov);
				sair();
				break;
			}	
		}
		
	}while (opcao != 8);
	
	return 0;
}