struct Aluno {
    char nome[50];
    float nota;
};

int main()
{
    int n;
    printf("Digite quantos alunos são:");
    scanf("%d", &n);
    
    struct Aluno turm[n];
    float soma = 0;
    
    for (int i = 0; i < n; i++){
        printf("Digite o nome do aluno %d: ", i+1);
        scanf("%s", turm[i].nome);
        printf("Digite a nota do aluno %d: ", i+1);
        scanf("%f", &turm[i].nota);
        soma += turm[i].nota;
    }
    
   float media = soma / n;
    
    for (int i = 0; i < n; i++){
        printf("%s\n", turm[i].nome);
        printf("%.1f\n", turm[i].nota);
    }
    
    printf("%.1f\n", media);
    
    int acima = 0;
    for (int i = 0; i < n; i++){
        if(turm[i].nota > media) acima++;
        {
            printf("Alunos acima da média: %d\n", acima);
        }
    }

    return 0;
}