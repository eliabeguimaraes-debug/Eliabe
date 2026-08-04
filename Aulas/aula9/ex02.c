
void inverter(char s[], int ini, int fim) {
    if (ini >= fim)
        return;

    char temp = s[ini];
    s[ini] = s[fim];
    s[fim] = temp;

    inverter(s, ini + 1, fim - 1);
}

int main()
{
    char texto[100];

    printf("Digite uma palavra: ");
    scanf("%s", texto);

    inverter(texto, 0, strlen(texto) - 1);

    printf("String invertida: %s\n", texto);


    return 0;
}