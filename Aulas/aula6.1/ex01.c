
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

    float soma = 0;
    int maior = 0, menor = 0;

    for (int i = 0; i < n; i++) {
        printf("\nAluno %d\n", i + 1);

        printf("Nome: ");
        scanf("%s", turma[i].nome);

        printf("Nota: ");
        scanf("%f", &turma[i].nota);

        soma += turma[i].nota;

        if (turma[i].nota > turma[maior].nota)
            maior = i;

        if (turma[i].nota < turma[menor].nota)
            menor = i;
    }

    float media = soma / n;
    int acima = 0;

    for (int i = 0; i < n; i++) {
        if (turma[i].nota > media)
            acima++;
    }

    printf("\n--- BOLETIM ---\n");
    printf("%-20s %.2f\n", "Nome", 0.0);

    for (int i = 0; i < n; i++) {
        printf("%-20s %.2f\n", turma[i].nome, turma[i].nota);
    }

    printf("\nMedia da turma: %.2f\n", media);
    printf("Maior nota: %s (%.2f)\n", turma[maior].nome, turma[maior].nota);
    printf("Menor nota: %s (%.2f)\n", turma[menor].nome, turma[menor].nota);
    printf("Alunos acima da media: %d\n", acima);

    return 0;
}