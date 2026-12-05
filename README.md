# Sistema de Gerenciamento de Estoque

Projeto desenvolvido em linguagem C com o objetivo de criar um sistema para gerenciamento de produtos e controle de estoque, permitindo cadastrar, consultar, atualizar e excluir produtos, além de registrar movimentações de entrada e saída.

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

### Versão 3.0 — Gerenciamento e movimentação de estoque

- Exclusão de produtos cadastrados por ID ou nome;
- Registro de entrada de produtos no estoque;
- Registro de saída de produtos do estoque;
- Verificação de disponibilidade antes de registrar saídas;
- Atualização automática da quantidade em estoque após as movimentações;
- Ampliação do menu principal para acesso às novas funcionalidades.

## Histórico de desenvolvimento

| Versão | Descrição |
|---|---|
| 1.0 | Implementação das funcionalidades básicas de cadastro e consulta. |
| 2.0 | Adição da busca por nome, atualização de produtos e melhorias na organização do código. |
| 3.0 | Implementação da exclusão de produtos e do controle de entrada e saída de estoque. |

## Próximas implementações

- Histórico de movimentações;
- Relatórios de estoque;
- Alertas de estoque mínimo;
- Melhorias nas validações de entrada de dados.

## Como executar

1. Clone ou baixe este repositório.
2. Abra o arquivo `gerenciamento_estoque.c` em uma IDE ou editor compatível com C.
3. Compile o código utilizando um compilador C, como o GCC.

**Exemplo utilizando GCC:**

```bash
gcc gerenciamento_estoque.c -o gerenciamento_estoque.exe
```

4. Execute o programa no terminal do Windows:

```bash
.\gerenciamento_estoque.exe
```

## Status do projeto

Em desenvolvimento. Novas funcionalidades e melhorias serão implementadas gradualmente.