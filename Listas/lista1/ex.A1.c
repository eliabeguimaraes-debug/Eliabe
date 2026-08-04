struct Pessoa {
    char nome[50];
    int idade;
    float altura;
};

#include <stdio.h>

int main()
{
    struct Pessoa p;
    
    printf("Qual o nome da pessoa? ");
    scanf("%49s", &p.nome);
    printf("Qual a idade da pessoa? ");
    scanf("%d", &p.idade);
    printf("Qual o nome da pessoa? ");
    scanf("%f", &p.altura);
    
    printf("Nome: %s\n", p.nome);
    printf("Idade: %d\n", p.idade);
    printf("Altura: %.2f\n", p.altura);
    

    return 0;
}