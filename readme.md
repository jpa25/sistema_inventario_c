# 🏝️ Código da Ilha: Sistema de Inventário (Nível Novato)

Este projeto foi desenvolvido como parte da avaliação prática da disciplina de **Linguagem C** (Nível Novato).

O objetivo foi criar um **Sistema de Inventário** (Mochila Virtual) inspirado em jogos de sobrevivência (Battle Royale), aplicando conceitos fundamentais de estruturas de dados e manipulação de vetores.

## 🎯 Objetivo

Gerenciar uma mochila com capacidade limitada (10 slots), permitindo ao jogador coletar (loot), organizar e utilizar itens essenciais para a sobrevivência na ilha.

## 🛠️ Competências Técnicas Desenvolvidas

* **Structs (Registros):** Criação de tipos de dados compostos para representar um `Item` (Nome, Tipo, Quantidade).
* **Listas Lineares Sequenciais (Vetores):** Armazenamento de dados em memória contígua.
* **Manipulação de Strings:** Uso seguro de `scanf` com formatação e comparação com `strcmp`.
* **Algoritmos de Busca:** Implementação de busca sequencial para localizar itens.
* **Algoritmos de Remoção:** Lógica de "shift" (arrastar) para remover itens sem deixar buracos no vetor.

## 🚀 Funcionalidades

1.  **Adicionar Item (Loot):** Insere um novo item na próxima posição livre da mochila. Possui validação de capacidade máxima.
2.  **Listar Itens:** Exibe uma tabela formatada com ID, Nome, Tipo e Quantidade de todos os itens.
3.  **Buscar Item:** Localiza um item pelo nome e exibe seus detalhes.
4.  **Remover Item:** Exclui um item pelo nome e reorganiza a mochila automaticamente.

## 📋 Como Compilar e Executar

Necessário um compilador C (GCC/MinGW).

1.  Clone o repositório.
2.  No terminal, digite:
    ```bash
    gcc main.c -o inventario
    ```
3.  Execute:
    * Windows: `inventario.exe`
    * Linux/Mac: `./inventario`

## 🧠 Exemplo de Estrutura

```c
typedef struct {
    char nome[50];
    char tipo[20];
    int quantidade;
} Item;
```
---

## Desenvolvido por:
- **Nome:** João Paulo Melo Amorim
- **Matrícula:** 2025.03.20883-2
- **Instítuição:** Estácio
- **Curso:** Análise e Desenvolvimento de Sistemas

---

*Projeto educacional - Nível Novato.*