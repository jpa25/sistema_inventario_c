#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_ITENS 10

typedef struct
{
    char nome[50];
    char tipo[20];
    int quantidade;
} Item;

Item mochila[MAX_ITENS];
int totalItens = 0;

void adicionarItem();
void listarItens();
void buscarItem();
void removerItem();
void limparBuffer();

int main()
{
    int opcao;

    do
    {
        printf("\n=== MOCHILA DE SOBREVIVENCIA ===\n");
        printf("Itens na mochila: %d/%d\n", totalItens, MAX_ITENS);
        printf("1. Adicionar Item (Loot)\n");
        printf("2. Listar Itens\n");
        printf("3. Buscar Item\n");
        printf("4. Remover Item\n");
        printf("0. Sair\n");
        printf("Escolha uma opcao: ");

        scanf("%d", &opcao);

        limparBuffer();

        switch (opcao)
        {
        case 1:
            adicionarItem();
            break;
        case 2:
            listarItens();
            break;
        case 3:
            buscarItem();
            break;
        case 4:
            removerItem();
            break;
        case 0:
            printf("Saindo...\n");
            break;
        default:
            printf("Opcao invalida!\n");
        }
    } while (opcao != 0);

    return 0;
}

void limparBuffer()
{
    int c;
    while ((c = getchar()) != '\n' && c != EOF)
        ;
}

void adicionarItem()
{
    printf("\n=== ADICIONAR ITEM ===\n");

    if (totalItens >= MAX_ITENS)
    {
        printf("ERRO: Mochila cheia!\n");
        return;
    }

    printf("Nome do item: ");
    scanf("%[^\n]", mochila[totalItens].nome);
    limparBuffer();

    printf("Tipo (arma, municao, cura): ");
    scanf("%[^\n]", mochila[totalItens].tipo);
    limparBuffer();

    printf("Quantidade: ");
    scanf("%d", &mochila[totalItens].quantidade);
    limparBuffer();

    printf(">>> Item '%s' adicionado!\n", mochila[totalItens].nome);
    totalItens++;
}

void listarItens()
{
    printf("\n=== CONTEUDO DA MOCHILA ===\n");
    if (totalItens == 0)
    {
        printf("Mochila vazia!\n");
        return;
    }

    printf("%-3s | %-20s | %-15s | %s\n", "ID", "NOME", "TIPO", "QTD");
    printf("-----------------------------------------------------\n");

    for (int i = 0; i < totalItens; i++)
    {
        printf("%-3d | %-20s | %-15s | %d\n",
               i, mochila[i].nome, mochila[i].tipo, mochila[i].quantidade);
    }
    printf("-----------------------------------------------------\n");
}

void buscarItem()
{
    printf("\n=== BUSCAR ITEM ===\n");
    if (totalItens == 0)
    {
        printf("Mochila vazia!\n");
        return;
    }

    char nomeBusca[50];
    printf("Digite o nome para buscar: ");
    scanf("%[^\n]", nomeBusca);
    limparBuffer();

    for (int i = 0; i < totalItens; i++)
    {
        if (strcmp(mochila[i].nome, nomeBusca) == 0)
        {
            printf("[ENCONTRADO] ID: %d | Nome: %s | Qtd: %d\n",
                   i, mochila[i].nome, mochila[i].quantidade);
            return;
        }
    }
    printf("Item nao encontrado.\n");
}

void removerItem()
{
    printf("\n=== REMOVER ITEM ===\n");
    if (totalItens == 0)
    {
        printf("Mochila vazia!\n");
        return;
    }

    char nomeRemover[50];
    printf("Digite o nome para remover: ");
    scanf("%[^\n]", nomeRemover);
    limparBuffer();

    int encontrou = -1;
    for (int i = 0; i < totalItens; i++)
    {
        if (strcmp(mochila[i].nome, nomeRemover) == 0)
        {
            encontrou = i;
            break;
        }
    }

    if (encontrou == -1)
    {
        printf("Item nao encontrado.\n");
        return;
    }

    for (int i = encontrou; i < totalItens - 1; i++)
    {
        mochila[i] = mochila[i + 1];
    }

    totalItens--;
    printf("Item removido com sucesso!\n");
}