# Sistema de Gerenciamento de Biblioteca

Este é um sistema de linha de comando simples e eficiente desenvolvido em **Linguagem C** para o gerenciamento de um acervo de livros. O projeto armazena os dados em memória através de estruturas (`struct`) e permite a leitura automatizada de dados previamente salvos num arquivo de texto.

## 🚀 Funcionalidades

1. **Carregamento Automático:** Ao iniciar, o programa lê o arquivo `livros.txt` e popula a memória com os dados salvos (Código, título, ano e quantidade).
2. **Adicionar Novo Livro:** Permite cadastrar novos livros diretamente pelo terminal com validação de limite de memória (máximo 100 livros).
3. **Buscar Livro por Código:** Realiza uma busca sequencial no vetor de livros para encontrar e exibir as informações detalhadas de um item específico.
4. **Imprimir Acervo:** Exibe uma listagem formatada de todos os livros atualmente carregados na memória do sistema.
5. **Ordenar por Ano:** Reorganiza o vetor utilizando o algoritmo **Bubble Sort** para listar os livros em ordem cronológica (do mais antigo para o mais recente).

## 🛠️ Estrutura do Código

O código foi implementado seguindo as boas práticas da **Programação Estruturada**, dividindo as responsabilidades em funções dedicadas:

* `carregar_livro`: Manipulação de arquivos (`FILE`, `fopen`, `fscanf`) para persistência de dados.
* `adicionar_livro`: Entrada de dados com tratamento de buffer (`getchar`) e leitura de strings compostas (`%[^\n]`).
* `imprimir_livro`: Exibição formatada dos dados na tela.
* `ordenar_e_imprimir`: Algoritmo de ordenação Bubble Sort operando sobre um array de structs.
* `buscar_livro`: Algoritmo de busca sequencial com sinalizador de presença.
* `main`: Menu interativo baseado na estrutura de repetição `do-while` e controle de fluxo com `switch-case`.

## 📦 Como Executar

### Pré-requisitos
Certifique-se de ter um compilador C instalado no seu sistema (como o `gcc`).

### Passo 1: Preparar o Arquivo de Dados
Crie um arquivo chamado `livros.txt` no mesmo diretório do código-fonte. O formato dos dados deve seguir o padrão separado por ponto e vírgula `;`, com uma quebra de linha no final de cada registro. Exemplo:

```text
101;Dom Casmurro;1899;5
102;O Alquimista;1988;3
103;O Senhor dos Aneis;1954;2

Passo 2: Compilar o Código
Abra o terminal na pasta do projeto e execute o seguinte comando:
gcc -o biblioteca main.c

Passo 3: Executar o Programa
No terminal, execute o binário gerado:

Windows:
biblioteca.exe

Linux / macOS:
./biblioteca

📝 Formato da Estrutura de Dados
O sistema utiliza a seguinte definição para o tipo Livro:
typedef struct {
    int codigo;
    char titulo[30];
    int ano;
    int quantidade;
} Livro;


