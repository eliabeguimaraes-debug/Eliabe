
int buscaLinear(int v[], int n, int valor, int *comparacoes) {
    *comparacoes = 0;

    for (int i = 0; i < n; i++) {
        (*comparacoes)++;

        if (v[i] == valor)
            return i;
    }

    return -1;
}

int buscaBinaria(int v[], int n, int valor, int *comparacoes) {
    int inicio = 0;
    int fim = n - 1;

    *comparacoes = 0;

    while (inicio <= fim) {
        int meio = (inicio + fim) / 2;

        (*comparacoes)++;

        if (v[meio] == valor)
            return meio;
        else if (valor < v[meio])
            fim = meio - 1;
        else
            inicio = meio + 1;
    }

    return -1;
}

int main()
{
     int v[TAM];
    int comparacoesLinear, comparacoesBinaria;

    for (int i = 0; i < TAM; i++)
        v[i] = i + 1;

    int valor = 30;

    buscaLinear(v, TAM, valor, &comparacoesLinear);
    buscaBinaria(v, TAM, valor, &comparacoesBinaria);

    printf("Busca Linear:\n");
    printf("Comparacoes: %d\n\n", comparacoesLinear);

    printf("Busca Binaria:\n");
    printf("Comparacoes: %d\n", comparacoesBinaria);

    return 0;
}