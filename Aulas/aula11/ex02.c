
int comparacoesQuick = 0;
int comparacoesSelection = 0;

int particionar(int v[], int inicio, int fim) {
    int pivo = v[fim];
    int i = inicio - 1;

    for (int j = inicio; j < fim; j++) {
        comparacoesQuick++;

        if (v[j] <= pivo) {
            i++;

            int temp = v[i];
            v[i] = v[j];
            v[j] = temp;
        }
    }

    int temp = v[i + 1];
    v[i + 1] = v[fim];
    v[fim] = temp;

    return i + 1;
}

void quicksort(int v[], int inicio, int fim) {
    if (inicio < fim) {
        int p = particionar(v, inicio, fim);

        quicksort(v, inicio, p - 1);
        quicksort(v, p + 1, fim);
    }
}

void selectionSort(int v[], int n) {
    for (int i = 0; i < n - 1; i++) {
        int menor = i;

        for (int j = i + 1; j < n; j++) {
            comparacoesSelection++;

            if (v[j] < v[menor])
                menor = j;
        }

        int temp = v[i];
        v[i] = v[menor];
        v[menor] = temp;
    }
}

int main()
{
   int v1[] = {9, 5, 2, 8, 1, 4, 6, 3, 7, 0};
    int v2[] = {9, 5, 2, 8, 1, 4, 6, 3, 7, 0};

    quicksort(v1, 0, 9);
    selectionSort(v2, 10);

    printf("Comparacoes Quicksort: %d\n", comparacoesQuick);
    printf("Comparacoes Selection Sort: %d\n", comparacoesSelection);


    return 0;
}