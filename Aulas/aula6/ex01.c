#include <stdio.h>
struct Produto {
    char nome[50];
    float preco;
    int quant;
};

int main()
{
    struct Produto p;
    
    printf("Digite o nome do produto: ");
    scanf("%49s", &p.nome);
    
    printf("Digite o preço do produto: ");
    scanf("%f", &p.preco);
    
    printf("Digite a quantidade do produto: ");
    scanf("%d", &p.quant);
    
    float total = p.preco * p.quant;
    
    printf("Nome: %s\n", p.nome);
    printf("Preço: %.2f\n", p.preco);
    printf("Quantidade: %d\n", p.quant);
    printf("Valor total em estoque: R$ %.2f\n", total);
    
    return 0;
}