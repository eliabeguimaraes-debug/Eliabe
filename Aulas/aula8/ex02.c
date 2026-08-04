
int potencia(int base, int exp) {
    if (exp == 0)
        return 1;

    return base * potencia(base, exp - 1);
}

int main()
{
    int base, expoente;

    printf("Base: ");
    scanf("%d", &base);

    printf("Expoente: ");
    scanf("%d", &expoente);

    printf("Resultado = %d\n", potencia(base, expoente));

    return 0;
}