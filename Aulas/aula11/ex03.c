
typedef struct {
    char nome[50];
    float nota;
} Aluno;

void trocar(Aluno *a, Aluno *b) {
    Aluno temp = *a;
    *a = *b;
    *b = temp;
}

int particionar(Aluno v[], int inicio, int fim) {
    float pivo = v[fim].nota;
    int i = inicio - 1;

    for (int j = inicio; j < fim; j++) {

        if (v[j].nota >= pivo) {
            i++;
            trocar(&v[i], &v[j]);
        }
    }

    trocar(&v[i + 1], &v[fim]);

    return i + 1;
}

void quicksort(Aluno v[], int inicio, int fim) {
    if (inicio < fim) {
        int p = particionar(v, inicio, fim);

        quicksort(v, inicio, p - 1);
        quicksort(v, p + 1, fim);
    }
}

int main()
{
  Aluno turma[] = {
        {"Ana", 7.5},
        {"Carlos", 9.0},
        {"Maria", 8.2},
        {"Joao", 6.8},
        {"Julia", 9.8}
    };

    int n = 5;

    quicksort(turma, 0, n - 1);

    printf("Alunos ordenados por nota:\n\n");

    for (int i = 0; i < n; i++)
        printf("%s - %.1f\n", turma[i].nome, turma[i].nota);

    return 0;
}