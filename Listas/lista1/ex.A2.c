struct Jogo {
    char nome1[50];
    char nome2[50];
    int gol1;
    int gol2;
};

int main()
{
    struct Jogo j;
    
    printf("Qual o nome do primeiro time?: ");
    scanf("%49s", j.nome1);
    printf("E quantos gols ele fez?: ");
    scanf("%d", &j.gol1);
    printf("Qual o nome do segundo time?: ");
    scanf("%49s", j.nome2);
    printf("E quantos gols ele fez?: ");
    scanf("%d", &j.gol2);
    
    printf("%s:%d VS %d:%s\n", j.nome1, j.gol1, j.gol2, j.nome2);

    return 0;
}