
int main()
{
 srand(time(NULL));

    int numero = rand() % 100 + 1;
    int chute;
    int tentativas = 0;

    do {
        printf("Digite um numero: ");
        scanf("%d", &chute);

        tentativas++;

        if (chute < numero)
            printf("Maior!\n");
        else if (chute > numero)
            printf("Menor!\n");

    } while (chute != numero);

    printf("Acertou em %d tentativas!\n", tentativas);

    return 0;
}