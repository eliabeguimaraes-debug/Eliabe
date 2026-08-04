struct Jogador{
    char nome[50];
    int pontos;
};

int main()
{
    int n;
    printf("Quantos jogadores são?: ");
    scanf("%d", &n);
    
    struct Jogador jogo[n];
    
    for(int i = 0; i < n; i++){
        printf("Qual o nome do jogador?: ");
        scanf("%49s", jogo[i].nome);
        printf("Quantos pontos ele fez?: ");
        scanf("%d", &jogo[i].pontos);
    }
    
    int maior = 0;
    for(int i = 1; i < n; i++){
        if(jogo[i].pontos > jogo[maior].pontos){
            maior = i;
        }
    }
    
    int menor = 0;
    for(int i = 1; i < n; i++){
        if(jogo[i].pontos < jogo[menor].pontos){
            menor = i;
        }
    }
    
    printf("Jogador com menos ponto: %s, com %d pontos\n", jogo[menor].nome,
    jogo[menor].pontos);
    printf("Jogador com mais pontos: %s, com %d pontos\n", jogo[maior].nome, 
    jogo[maior].pontos);

    return 0;
}