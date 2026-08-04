
int somaVetor(int v[], int n) {
    if (n == 1)
        return v[0];

    int meio = n / 2;

    return somaVetor(v, meio) + somaVetor(v + meio, n - meio);
}

int main()
{
     int v[5];
    int somaFor = 0;

    printf("Digite 5 numeros:\n");

    for (int i = 0; i < 5; i++) {
        scanf("%d", &v[i]);
        somaFor += v[i];
    }

    printf("Soma (recursiva) = %d\n", somaVetor(v, 5));
    printf("Soma (for) = %d\n", somaFor);


    return 0;
}