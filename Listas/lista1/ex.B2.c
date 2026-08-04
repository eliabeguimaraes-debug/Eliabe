struct Produto {
    char nome[50];
    float preco;
    int quant;
};

int main()
{
    int n;
    printf("Quantos produtos são?: ");
    scanf("%d", &n);
    
    struct Produto compra[n];
    int soma;
    
    for(int i = 0; i < n; i++){
        printf("Qual é o nome do produto?: ");
        scanf("%49s", &compra[i].nome);
        printf("Qual o preço do produto?: ");
        scanf("%f", &compra[i].preco);
        printf("Qual a quantidade que você quer levar?: ");
        scanf("%d", &compra[i].quant);
        soma += compra[i].preco * compra[i].quant;
    }
    
    float total = compra[n].preco;
    for(int i = 0; i < n; i++){
        printf("%s: %.2f\n", compra[i].nome, compra[i].preco);
        printf("%.2f\n", total);
    }
    
    float maior = 0;
    for(int i = 0; i < n; i++){
        if(compra[i].preco > maior){
            maior = compra[i].preco;
        }
    }
    
    printf("Valor maior: %.2f\n", maior);

    return 0;
}