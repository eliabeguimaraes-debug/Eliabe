struct Produto {
    char nome[50];
    float preco;
    int quant;
};

int main()
{
    struct Produto p;
    
    printf("Qual o produto?: ");
    scanf("%49s", p.nome);
    printf("Qual o preço do produto?: ");
    scanf("%f", &p.preco);
    printf("Qual a quantidade desse prouto você quer levar?: ");
    scanf("%d", &p.quant);
    
    float valor = p.preco * p.quant;
    float desconto = valor * 0.9;
    
    printf("Valor com desconto: %.2f\n", desconto);

    return 0;
}