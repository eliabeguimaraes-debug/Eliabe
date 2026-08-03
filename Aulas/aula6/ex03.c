struct Aluno {
    char nome[50];
    float nota;
};

int main()
{
     int n, i;
    float soma = 0, media;

    printf("Numero de alunos: ");
    scanf("%d", &n);

    struct Aluno alunos[n];

    for(i = 0; i < n; i++) {
        printf("\nAluno %d\n", i + 1);

        printf("Nome: ");
        scanf("%s", alunos[i].nome);

        printf("Nota: ");
        scanf("%f", &alunos[i].nota);

        soma += alunos[i].nota;
    }

    media = soma / n;

    int maior = 0;
    int menor = 0;

    for(i = 1; i < n; i++) {
        if(alunos[i].nota > alunos[maior].nota)
            maior = i;

        if(alunos[i].nota < alunos[menor].nota)
            menor = i;
    }

    printf("\nMedia da turma: %.2f\n", media);

    printf("\nMaior nota:\n");
    printf("%s - %.2f\n", alunos[maior].nome, alunos[maior].nota);

    printf("\nMenor nota:\n");
    printf("%s - %.2f\n", alunos[menor].nome, alunos[menor].nota);


    return 0;
}