
struct Aluno {
    char nome[50];
    float nota;
};

int main()
{
int n;

    printf("Quantidade de alunos: ");
    scanf("%d", &n);

    struct Aluno turma[n];

    for (int i = 0; i < n; i++) {

        printf("\nAluno %d\n", i + 1);

        printf("Nome: ");
        scanf("%s", turma[i].nome);

        printf("Nota: ");
        scanf("%f", &turma[i].nota);
    }

    char busca[50];

    printf("\nBuscar aluno: ");
    scanf("%s", busca);

    int encontrado = 0;

    for (int i = 0; i < n; i++) {

        if (strcmp(turma[i].nome, busca) == 0) {

            printf("\nAluno encontrado!\n");
            printf("Nome: %s\n", turma[i].nome);
            printf("Nota: %.2f\n", turma[i].nota);

            encontrado = 1;
            break;
        }
    }

    if (!encontrado) {
        printf("Aluno nao encontrado.\n");
    }

    return 0;
}