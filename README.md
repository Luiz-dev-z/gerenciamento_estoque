# Sistema de Gerenciamento de Estoque

Projeto desenvolvido em linguagem C com o objetivo de criar um sistema para gerenciamento de produtos e controle de estoque, permitindo cadastrar, consultar e atualizar informações dos produtos.

## Desenvolvedor

- Luiz Eduardo Alves Feitosa

## Tecnologias utilizadas

- **Linguagem:** C
- **Bibliotecas:** stdio.h, stdlib.h, string.h
- **Ambiente de execução:** Windows CMD
- **Ferramentas:** VS Code / GCC / Git / GitHub

## Funcionalidades

### Versão 1.0 — Estrutura inicial

- Cadastro de produtos com ID, nome, preço, quantidade em estoque e quantidade mínima;
- Consulta de produtos por ID;
- Listagem de todos os produtos cadastrados.

### Versão 2.0 — Busca e atualização de produtos

- Implementação da busca de produtos por nome;
- Atualização das informações dos produtos;
- Consulta individual de produtos;
- Reorganização do código com funções específicas para pesquisa e exibição de produtos.

## Histórico de desenvolvimento

| Versão | Descrição |
|---|---|
| 1.0 | Implementação das funcionalidades básicas de cadastro e consulta. |
| 2.0 | Adição da busca por nome, atualização de produtos e melhorias na organização do código. |

## Próximas implementações

- Exclusão de produtos;
- Registro de entrada e saída de estoque;
- Histórico de movimentações;
- Relatórios de estoque;
- Armazenamento de dados em arquivos.

## Como executar

1. Clone ou baixe este repositório.
2. Abra o arquivo `gerenciamento_estoque.c` em uma IDE ou editor compatível com C.
3. Compile o código utilizando um compilador C, como o GCC.
4. Execute o programa no terminal.

**Exemplo utilizando GCC:**

```bash
gcc gerenciamento_estoque.c -o gerenciamento_estoque.exe
```

No Windows CMD ou PowerShell:

```bash
.\gerenciamento_estoque.exe
```

## Status do projeto

Em desenvolvimento. Novas funcionalidades e melhorias serão implementadas gradualmente.