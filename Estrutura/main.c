#include <stdio.h>
#include <string.h>

#define NOME_MAX 50
#define MAX_MEDICAMENTOS 5

typedef struct {
    char nome[NOME_MAX];
    int quantidade;
} Medicamento;

int main() {

    Medicamento medicamentos[MAX_MEDICAMENTOS];

    // Ponteiro para estrutura
    Medicamento *ptr;

    int total = 0;
    int opcao = 0;
    int posicao;
    int incremento;

    while (opcao != 6) {

        printf("\n===== MENU =====\n");
        printf("1 - Inserir medicamento\n");
        printf("2 - Alterar nome\n");
        printf("3 - Incrementar quantidade\n");
        printf("4 - Excluir medicamento\n");
        printf("5 - Listar medicamentos\n");
        printf("6 - Sair\n");

        printf("Escolha uma opcao: ");
        scanf("%d", &opcao);

        switch(opcao) {

        case 1:

            if (total < MAX_MEDICAMENTOS) {

                printf("Digite o nome do medicamento: ");
                scanf(" %49[^\n]", medicamentos[total].nome);

                printf("Digite a quantidade: ");
                scanf("%d", &medicamentos[total].quantidade);

                total++;

                printf("Medicamento cadastrado com sucesso!\n");

            } else {
                printf("Limite de medicamentos atingido.\n");
            }

            break;

        case 2:

            if (total == 0) {
                printf("Nenhum medicamento cadastrado.\n");
                break;
            }

            printf("Digite a posicao (1 a %d): ", total);
            scanf("%d", &posicao);

            if (posicao >= 1 && posicao <= total) {

                printf("Digite o novo nome: ");
                scanf(" %49[^\n]", medicamentos[posicao - 1].nome);

                printf("Nome alterado com sucesso!\n");

            } else {
                printf("Posicao invalida.\n");
            }

            break;

        case 3:

            if (total == 0) {
                printf("Nenhum medicamento cadastrado.\n");
                break;
            }

            printf("Digite a posicao (1 a %d): ", total);
            scanf("%d", &posicao);

            if (posicao >= 1 && posicao <= total) {

                // ponteiro recebe endereço da estrutura
                ptr = &medicamentos[posicao - 1];

                printf("Digite a quantidade a incrementar: ");
                scanf("%d", &incremento);

                // atualização via ponteiro
                ptr->quantidade += incremento;

                printf("Quantidade atualizada com sucesso!\n");

            } else {
                printf("Posicao invalida.\n");
            }

            break;

        case 4:

            if (total == 0) {
                printf("Nenhum medicamento cadastrado.\n");
                break;
            }

            printf("Digite a posicao (1 a %d): ", total);
            scanf("%d", &posicao);

            if (posicao >= 1 && posicao <= total) {

                for (int i = posicao - 1; i < total - 1; i++) {
                    medicamentos[i] = medicamentos[i + 1];
                }

                total--;

                printf("Medicamento excluido com sucesso!\n");

            } else {
                printf("Posicao invalida.\n");
            }

            break;

        case 5:

            if (total == 0) {
                printf("Nenhum medicamento cadastrado.\n");

            } else {

                printf("\n=== Lista de medicamentos ===\n");

                for (int i = 0; i < total; i++) {

                    printf("%d - Nome: %s | Quantidade: %d\n",
                           i + 1,
                           medicamentos[i].nome,
                           medicamentos[i].quantidade);
                }
            }

            break;

        case 6:
            printf("Saindo do sistema...\n");
            break;

        default:
            printf("Opcao invalida.\n");
        }
    }

    return 0;
}
