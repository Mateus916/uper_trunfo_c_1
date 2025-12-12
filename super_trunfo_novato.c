#include <stdio.h>
#include <ctype.h>
#include <string.h>

int main() {
    /* Função auxiliar simples para validar estado */
    char estado1, estado2;
    char codigo1[4], codigo2[4];
    char nomeCidade1[50], nomeCidade2[50];
    int populacao1, populacao2;
    float area1, area2;
    float pib1, pib2;
    int pontosTuristicos1, pontosTuristicos2;

    printf("=== Cadastro da Carta 1 ===\n");

    printf("Estado (A-H): ");
    scanf(" %c", &estado1);
    if (!((estado1 >= 'A' && estado1 <= 'H') || (estado1 >= 'a' && estado1 <= 'h'))) {
        printf("Valor invalido! Estado deve ser uma letra A-H.\n");
        return 1;
    }
    estado1 = toupper(estado1);

    printf("Codigo da Carta (ex: A01): ");
    scanf("%s", codigo1);
    if (strlen(codigo1) != 3 || toupper(codigo1[0]) != estado1 || !isdigit(codigo1[1]) || !isdigit(codigo1[2])) {
        printf("Codigo invalido! Deve seguir o formato XNN (ex: A01).\n");
        return 1;
    }

    printf("Nome da Cidade: ");
    scanf(" %[^\n]", nomeCidade1);

    printf("Populacao: ");
    if (scanf("%d", &populacao1) != 1 || populacao1 <= 0) {
        printf("Populacao invalida!\n");
        return 1;
    }

    printf("Area (km2): ");
    if (scanf("%f", &area1) != 1 || area1 <= 0) {
        printf("Area invalida!\n");
        return 1;
    }

    printf("PIB (em bilhoes): ");
    if (scanf("%f", &pib1) != 1 || pib1 <= 0) {
        printf("PIB invalido!\n");
        return 1;
    }

    printf("Numero de Pontos Turisticos: ");
    if (scanf("%d", &pontosTuristicos1) != 1 || pontosTuristicos1 < 0) {
        printf("Numero invalido!\n");
        return 1;
    }

    printf("\n=== Cadastro da Carta 2 ===\n");

    printf("Estado (A-H): ");
    scanf(" %c", &estado2);
    if (!((estado2 >= 'A' && estado2 <= 'H') || (estado2 >= 'a' && estado2 <= 'h'))) {
        printf("Valor invalido! Estado deve ser uma letra A-H.\n");
        return 1;
    }
    estado2 = toupper(estado2);

    printf("Codigo da Carta (ex: A01): ");
    scanf("%s", codigo2);
    if (strlen(codigo2) != 3 || toupper(codigo2[0]) != estado2 || !isdigit(codigo2[1]) || !isdigit(codigo2[2])) {
        printf("Codigo invalido! Deve seguir o formato XNN (ex: A01).\n");
        return 1;
    }

    printf("Nome da Cidade: ");
    scanf(" %[^\n]", nomeCidade2);

    printf("Populacao: ");
    if (scanf("%d", &populacao2) != 1 || populacao2 <= 0) {
        printf("Populacao invalida!\n");
        return 1;
    }

    printf("Area (km2): ");
    if (scanf("%f", &area2) != 1 || area2 <= 0) {
        printf("Area invalida!\n");
        return 1;
    }

    printf("PIB (em bilhoes): ");
    if (scanf("%f", &pib2) != 1 || pib2 <= 0) {
        printf("PIB invalido!\n");
        return 1;
    }

    printf("Numero de Pontos Turisticos: ");
    if (scanf("%d", &pontosTuristicos2) != 1 || pontosTuristicos2 < 0) {
        printf("Numero invalido!\n");
        return 1;
    }

    printf("\n============================\n");
    printf("       RESUMO DAS CARTAS    \n");
    printf("============================\n");

    printf("\n--- Carta 1 ---\n");
    printf("Estado: %c\n", estado1);
    printf("Codigo: %s\n", codigo1);
    printf("Cidade: %s\n", nomeCidade1);
    printf("Populacao: %d\n", populacao1);
    printf("Area: %.2f km2\n", area1);
    printf("PIB: %.2f bilhoes\n", pib1);
    printf("Pontos Turisticos: %d\n", pontosTuristicos1);

    printf("\n--- Carta 2 ---\n");
    printf("Estado: %c\n", estado2);
    printf("Codigo: %s\n", codigo2);
    printf("Cidade: %s\n", nomeCidade2);
    printf("Populacao: %d\n", populacao2);
    printf("Area: %.2f km2\n", area2);
    printf("PIB: %.2f bilhoes\n", pib2);
    printf("Pontos Turisticos: %d\n", pontosTuristicos2);

    return 0;
}