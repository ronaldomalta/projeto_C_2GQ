#include <stdio.h>
#include <stdlib.h>

#define max_livro 100

typedef struct {
    int codigo;
    char titulo[30];
    int ano;
    int quantidade;
} Livro;

int carregar_livro(Livro livros[]) {
    FILE *arquivo = fopen("livros.txt", "r"); 
    if (arquivo == NULL) {
        printf("erro ao abrir o arquivo livros.txt\n");
        return 0;
    } 

    int i = 0;
    while (fscanf(arquivo, "%d;%[^;];%d;%d\n", &livros[i].codigo, livros[i].titulo, &livros[i].ano, &livros[i].quantidade) != EOF) {
        i++;
    }
    
    fclose(arquivo);
    return i;
} 

void adicionar_livro(Livro livros[], int *total) {
    if (*total >= max_livro) {
        printf("\n [erro] a memoria do sistema esta cheia! nao eh possivel adicionar mais livros. \n");
        return;
    }
    printf("\n ---- Cadastrar Novo Livro ----\n");

    int c;
    while ((c = getchar()) != '\n' && c != EOF);

    printf("digite o Titulo do livro: ");
    scanf(" %[^\n]", livros[*total].titulo);

    printf("adicione o codigo do livro (apenas numeros): ");
    scanf("%d", &livros[*total].codigo);

    printf("adicione o ano do livro: ");
    scanf("%d", &livros[*total].ano);

    printf("adicione a quantidade do livro: ");
    scanf("%d", &livros[*total].quantidade);

    (*total)++;

    printf("\nlivro cadastrado com sucesso\n");
    printf("total de livros cadastrados: %d\n", *total); 
}

void imprimir_livro(Livro livros[], int total) {
    if (total == 0) {
        printf("nao possui livro cadastrado\n");
        return;
    }
    printf("\nCodigo | Titulo | Ano | Quantidade\n");

    for (int i = 0; i < total; i++) { 
        printf("%d  | %s  | %d  | %d\n", livros[i].codigo, livros[i].titulo, livros[i].ano, livros[i].quantidade);
    }
}

void ordenar_e_imprimir(Livro livros[], int total) {
    if (total == 0) {
        printf("nao possui livro cadastrado para ordenar\n");
        return;
    }

    Livro aux;

    for (int i = 0; i < total - 1; i++) {
        for (int j = 0; j < total - 1 - i; j++) {
            if (livros[j].ano > livros[j + 1].ano) {
                aux = livros[j];
                livros[j] = livros[j + 1];
                livros[j + 1] = aux;
            }
        }
    }
    printf("\n--- Livros Ordenados Por Ano ---");
    imprimir_livro(livros, total);
}

void buscar_livro(Livro livros[], int total) {
    if (total == 0) {
        printf("nao possui livro cadastrado para realizar a busca \n");
        return;
    }

    int codigo_pesquisa;
    int encontrado = 0;

    printf("\n ---- BUSCAAR LIVRO POR CODIGO ---\n");
    printf("Digite o codigo do livro que deseja buscar: ");
    scanf("%d", &codigo_pesquisa);

    for (int i = 0; i < total; i++) {
        if (livros[i].codigo == codigo_pesquisa) {
            printf("\n[LIVRO ENCONTRADO]\n");
            printf("Codigo: %d\n", livros[i].codigo);
            printf("Titulo: %s\n", livros[i].titulo);
            printf("Ano: %d\n", livros[i].ano);
            printf("Quantidade: %d\n", livros[i].quantidade);

            encontrado = 1;
            break;
        }
    }

    if (encontrado == 0) {
        printf("\n[AVISO] Livro com o codigo %d nao foi encontrado.\n", codigo_pesquisa);
    }
}

int main() { 
    Livro biblioteca[max_livro];

    int total_livros = carregar_livro(biblioteca);
    int opcao;

    do {
        printf("\n--- MENU PRINCIPAL ---\n");
        printf("1. adicionar livro\n");
        printf("2. Buscar livro por codigo\n");
        printf("3. Imprimir livros\n");
        printf("4. Ordenar por ano e imprimir\n");
        printf("5. Sair\n");
        printf("Escolha uma opcao: ");
        scanf("%d", &opcao);

        switch (opcao) {
            case 1:
                adicionar_livro(biblioteca, &total_livros);
                break;
            case 2:
                buscar_livro(biblioteca, total_livros);
                break;
            case 3:
                imprimir_livro(biblioteca, total_livros);
                break;
            case 4:
                ordenar_e_imprimir(biblioteca, total_livros);
                break;
            case 5:
                printf("\nEncerrando o sistema... Obrigado por usar!\n");
                break;
            default:
                printf("\n[AVISO] Opcao invalida! Tente novamente.\n");
        }

    } while (opcao != 5);

    return 0;
}