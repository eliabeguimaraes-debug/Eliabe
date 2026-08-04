
long long compQuick = 0;
long long compSelection = 0;

int particionar(int v[], int inicio, int fim) {

    int pivo = v[fim];
    int i = inicio - 1;

    for (int j = inicio; j < fim; j++) {

        compQuick++;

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

            compSelection++;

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

    int v1[N], v2[N];

    srand(time(NULL));

    for (int i = 0; i < N; i++) {
        int numero = rand() % 10000;

        v1[i] = numero;
        v2[i] = numero;
    }

    quicksort(v1, 0, N - 1);
    selectionSort(v2, N);

    printf("Comparacoes\n");
    printf("------------------------\n");
    printf("Selection Sort : %lld\n", compSelection);
    printf("Quicksort      : %lld\n", compQuick);


    return 0;
}