struct Produto {
    char nome[50];
    float preco;
    int quantidade;
};

int main()
{
    int n;

    printf("Quantidade de produtos: ");
    scanf("%d", &n);

    struct Produto p[n];

    int maiorValor = 0;
    int menorPreco = 0;
    float totalEstoque = 0;

    for (int i = 0; i < n; i++) {

        printf("\nProduto %d\n", i + 1);

        printf("Nome: ");
        scanf("%s", p[i].nome);

        printf("Preco: ");
        scanf("%f", &p[i].preco);

        printf("Quantidade: ");
        scanf("%d", &p[i].quantidade);

        float valor = p[i].preco * p[i].quantidade;

        totalEstoque += valor;

        if (valor > p[maiorValor].preco * p[maiorValor].quantidade)
            maiorValor = i;

        if (p[i].preco < p[menorPreco].preco)
            menorPreco = i;
    }

    printf("\n--- ESTOQUE ---\n");

    printf("%-15s %-10s %-10s %-10s\n",
           "Nome", "Preco", "Qtd", "Valor");

    for (int i = 0; i < n; i++) {
        printf("%-15s %-10.2f %-10d %-10.2f\n",
               p[i].nome,
               p[i].preco,
               p[i].quantidade,
               p[i].preco * p[i].quantidade);
    }

    printf("\nMaior valor em estoque: %s\n", p[maiorValor].nome);
    printf("Menor preco unitario: %s\n", p[menorPreco].nome);
    printf("Valor total do estoque: %.2f\n", totalEstoque);


    return 0;
}