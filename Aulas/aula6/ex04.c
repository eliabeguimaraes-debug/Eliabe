struct Produto {
    char nome[50];
    float preco;
    int quantidade;
};

int main()
{
     int n, i;

    printf("Quantidade de produtos: ");
    scanf("%d", &n);

    struct Produto produtos[n];

    for(i = 0; i < n; i++) {
        printf("\nProduto %d\n", i + 1);

        printf("Nome: ");
        scanf("%s", produtos[i].nome);

        printf("Preco: ");
        scanf("%f", &produtos[i].preco);

        printf("Quantidade: ");
        scanf("%d", &produtos[i].quantidade);
    }

    float totalGeral = 0;
    int maior = 0;

    printf("\nProduto\t\tPreco\tQtd\tTotal\n");
    printf("--------------------------------------------------\n");

    for(i = 0; i < n; i++) {
        float total = produtos[i].preco * produtos[i].quantidade;

        printf("%-15s R$%7.2f %4d R$%8.2f\n",
               produtos[i].nome,
               produtos[i].preco,
               produtos[i].quantidade,
               total);

        totalGeral += total;

        if(total > produtos[maior].preco * produtos[maior].quantidade)
            maior = i;
    }

    printf("--------------------------------------------------\n");
    printf("Total geral: R$ %.2f\n", totalGeral);

    printf("Maior estoque: %s (R$ %.2f)\n",
           produtos[maior].nome,
           produtos[maior].preco * produtos[maior].quantidade);


    return 0;
}