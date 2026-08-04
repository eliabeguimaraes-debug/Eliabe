
int somaDigitos(int n) {
    if (n == 0)
        return 0;

    return (n % 10) + somaDigitos(n / 10);
}

int main()
{
  int numero;

    printf("Digite um numero: ");
    scanf("%d", &numero);

    printf("Soma dos digitos = %d\n", somaDigitos(numero));


    return 0;
}