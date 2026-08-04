struct Aluno {
    char nome[50];
    float nota;
};

int main()
{
    int n;
    printf("Quantos alunos são?: ");
    scanf("%d", &n);
    
    struct Aluno turma[n];
    float soma = 0;
    
    for(int i = 0; i < n; i++){
        printf("Qual o nome do aluno?: ", i+1);
        scanf("%49s", turma[i].nome);
        printf("quanto esse aluno tirou?: ", i+1);
        scanf("%f", &turma[i].nota);
        soma += turma[i].nota;
    }
    
    float media = soma / n;
    
    printf("Média da turma: %.1f\n", media);
    
    int acima = 0;
    for(int i = 0; i < n; i++){
        if(turma[i].nota > 7.0) acima++;
            
    }
    printf("Alunos acima da média: %d\n", acima);

    return 0;
}