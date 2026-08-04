struct Jogador {
    char nome[50];
    int pontos;
    int vitorias;
};

int main()
{
   int n;

    printf("Quantidade de jogadores: ");
    scanf("%d", &n);

    struct Jogador j[n];

    int maisPontos = 0;
    int maisVitorias = 0;
    int somaVitorias = 0;

    for (int i = 0; i < n; i++) {

        printf("\nJogador %d\n", i + 1);

        printf("Nome: ");
        scanf("%s", j[i].nome);

        printf("Pontos: ");
        scanf("%d", &j[i].pontos);

        printf("Vitorias: ");
        scanf("%d", &j[i].vitorias);

        somaVitorias += j[i].vitorias;

        if (j[i].pontos > j[maisPontos].pontos)
            maisPontos = i;

        if (j[i].vitorias > j[maisVitorias].vitorias)
            maisVitorias = i;
    }

    float media = (float)somaVitorias / n;
    int acima = 0;

    for (int i = 0; i < n; i++) {
        if (j[i].vitorias > media)
            acima++;
    }

    printf("\n--- RANKING ---\n");

    printf("%-15s %-10s %-10s\n",
           "Nome", "Pontos", "Vitorias");

    for (int i = 0; i < n; i++) {
        printf("%-15s %-10d %-10d\n",
               j[i].nome,
               j[i].pontos,
               j[i].vitorias);
    }

    printf("\nMais pontos: %s\n", j[maisPontos].nome);
    printf("Mais vitorias: %s\n", j[maisVitorias].nome);
    printf("Jogadores acima da media de vitorias: %d\n", acima);


    return 0;
}