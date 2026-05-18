#include <stdio.h>
#include <stdlib.h>

#define max_livro 100

typedef struct{
    int codigo;
    char titulo[30];
    int ano;
    int quantidade;
};

int carregar_livro(livro, livro[]){
    file *arquivo = fopen("livros.txt", "r");
    if (arquivo==NULL){
        printf("erro ao abrir o arquivo livros.txt"\n);
        return 0;

        int i=0;
        while (fscanf(arquivo, "%d;%[^\n];%d;%d\n", &livros[i].codigo, &livros[i].titulo, &livros[i].ano; &livros[i].quantidade));
        i++;
        fclose(arquivo);
        return i;
    }
    void adicionar_livro(livro[], int *total){
        if (total >= max_livro){
            printf("\n [erro] a memoria do sistema esta cheia! nao eh possivel adicionar mais livros. \n");
        }
        printf("\n ---- Cadastrar Novo Livro ----\n");

        int c;
        while((c= getchar()) != && c != EOF);

            printf("digite o Titulo do livro");
            scanf("%[^\n]",livros[*total].titulo);

            printf("adicione o codigo do livro (apenas numeros)");
            scanf("%d", &livros[*total].codigo);

            printf("adicione o ano do livro");
            scanf("%d", &livros[*total].ano);

            printf("adicione a quantidade do livro");
            scanf("%d", &livros[*total].quantidade);

            (*total)++;

            printf("\nlivro cadastrado com sucesso\n");
            printf("total de livros cadastrados: %d\n", *total)

    }

        void imprimir_livro(livros[], total){
            if (total == 0){
                printf("nao possui livro cadastrado");
                return;
            }
            printf("Codigo | Titulo | Ano | Quantidade");

            for(int i; i<total; i++){
                printf("%d  | %s  | %d  | %d  ", livros[i].codigo, livros[i].titulo, livros[i].ano, livros[i].quantidade);
            }
        }
}