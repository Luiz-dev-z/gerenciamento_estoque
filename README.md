# Sistema de Gerenciamento de Estoque

Sistema desenvolvido em linguagem C para gerenciamento de produtos e controle de estoque por meio de uma interface em terminal. O projeto permite cadastrar, consultar, atualizar e excluir produtos, registrar movimentações de entrada e saída e acompanhar o histórico de alterações realizadas.

## Desenvolvedor

- Luiz Eduardo Alves Feitosa

## Tecnologias utilizadas

- **Linguagem:** C
- **Bibliotecas:** stdio.h, stdlib.h, string.h
- **Ambiente de execução:** Terminal (Windows, Linux e macOS)
- **Ferramentas:** VS Code / GCC / Git / GitHub

## Sobre o Projeto

O projeto surgiu como uma oportunidade de aplicar, na prática, os conceitos de programação estudados.

A proposta foi desenvolver um sistema que simulasse o gerenciamento de estoque, oferecendo funcionalidades para organizar os produtos cadastrados e acompanhar suas quantidades disponíveis.

Além das operações básicas de cadastro, o desenvolvimento evoluiu para incluir validações de dados, controle de movimentações e um histórico de alterações, tornando o sistema mais completo e organizado.

## Contexto de Utilização

Imagine um pequeno comércio que precisa controlar os produtos disponíveis em seu estoque.

O responsável pelo estabelecimento pode utilizar o sistema para cadastrar novos produtos, consultar informações, atualizar preços e quantidades mínimas, registrar a chegada de mercadorias e controlar as saídas de produtos vendidos.

O sistema também permite acompanhar o histórico das operações realizadas, facilitando a consulta de alterações anteriores e a identificação das movimentações de estoque.

Objetivo: simular uma solução simples de gerenciamento de estoque, aplicando conceitos fundamentais da linguagem C na resolução de um problema cotidiano.

## Funcionalidades

### Cadastro e Consulta

- Cadastro de produtos com ID, nome, preço, quantidade em estoque e quantidade mínima;
- Consulta individual de produtos por ID ou nome;
- Listagem de todos os produtos cadastrados;
- Verificação de IDs e nomes duplicados.

### Atualização e Exclusão

- Atualização de ID, nome, preço e quantidade mínima;
- Verificação de duplicidade durante as atualizações;
- Exclusão de produtos cadastrados por ID ou nome.

### Controle de Estoque

- Registro de entradas de produtos;
- Registro de saídas de produtos;
- Atualização automática das quantidades após as movimentações;
- Verificação de disponibilidade antes de registrar saídas;
- Identificação de produtos com estoque igual ou inferior à quantidade mínima definida.

### Histórico de movimentações

- Registro de novos cadastros;
- Registro de alterações de ID, nome, preço e quantidade mínima;
- Registro de exclusões;
- Registro de entradas e saídas de estoque;
- Armazenamento dos valores anteriores e atuais nas operações de alteração e movimentação.

### Outras funcionalidades

- Validação de entradas numéricas e verificações de duplicidade de ID e nome.;
- Limpeza do terminal com comandos específicos para Windows, Linux e macOS.

## Conceitos de programação aplicados

Durante o desenvolvimento, foram utilizados diferentes recursos da linguagem C:

- Structs: organização dos dados de produtos e movimentações;
- Enums: identificação dos diferentes tipos de movimentação;
- Ponteiros: manipulação de dados e passagem de parâmetros entre funções;
- Vetores de estruturas: armazenamento dos produtos e registros do histórico;
- Funções: modularização e organização das operações do sistema;
- Manipulação de strings: comparação e cópia de nomes de produtos;
- Manipulação de memória: utilização de memset() e memmove() para inicialização e reorganização dos registros;
- Diretivas de pré-processamento: identificação do sistema operacional para execução dos comandos de limpeza do terminal.


## Histórico de desenvolvimento

| Versão | Descrição |
|---|---|
| 1.0 | Implementação das funcionalidades básicas de cadastro e consulta. |
| 2.0 | Adição da busca por nome, atualização de produtos e melhorias na organização do código. |
| 3.0 | Implementação da exclusão de produtos e do controle de entrada e saída de estoque. |
| 4.0 | Histórico de movimentações, validações e melhorias de compatibilidade. |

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

### Versão 4.0 — Histórico e aprimoramento das validações

Implementação de recursos para acompanhar as operações realizadas e melhorar a consistência dos dados.

- Criação do histórico de movimentações;
- Registro de cadastros, atualizações, exclusões, entradas e saídas;
- Armazenamento dos valores anteriores e atuais nas operações aplicáveis;
- Prevenção de cadastros com IDs e nomes duplicados;
- Ampliação das validações de entrada de dados;
- Implementação de uma função de limpeza do terminal compatível com Windows, Linux e macOS.

## Como executar

### Pré-requisitos

- Compilador C, como o GCC;
- Terminal ou ambiente de desenvolvimento compatível.

### 1. Clonar o repositório

- git clone URL_DO_REPOSITORIO

### 2. Acessar a pasta do projeto

- cd NOME_DO_REPOSITORIO

### 3. Compilar o programa

- Windows:
```bash
gcc gerenciamento_estoque.c -o gerenciamento_estoque.exe
```

- Linux / macOS:
```bash
gcc gerenciamento_estoque.c -o gerenciamento_estoque
```

### 4. Executar o programa

- Windows:
```bash
./gerenciamento_estoque.exe
```

- Linux / macOS:
```bash
./gerenciamento_estoque
```

## Aprendizados

O desenvolvimento deste projeto proporcionou a oportunidade de aprofundar conhecimentos em linguagem C, especialmente na utilização de estruturas, ponteiros, vetores, funções e manipulação de memória.

Também permitiu trabalhar com organização e modularização do código, validação de dados, identificação e correção de erros e implementação gradual de novas funcionalidades.

O projeto foi desenvolvido como parte do meu processo de aprendizado em programação, buscando transformar conceitos teóricos em uma aplicação prática.

## Status do projeto

O projeto permanece aberto a futuras melhorias e implementações, conforme o avanço de meus estudos.