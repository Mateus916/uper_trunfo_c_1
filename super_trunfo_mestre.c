#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    /* --- Variáveis da Carta 1 --- */
    unsigned long int populacao1;
    char estado1;
    char codigo1[4];
    char nomeCidade1[100];
    float area1;
    double pib1; /* em bilhões */
    int pontosTuristicos1;
    float densidade1;
    float pibPerCapita1;
    float superPoder1;

    /* --- Variáveis da Carta 2 --- */
    unsigned long int populacao2;
    char estado2;
    char codigo2[4];
    char nomeCidade2[100];
    float area2;
    double pib2; /* em bilhões */
    int pontosTuristicos2;
    float densidade2;
    float pibPerCapita2;
    float superPoder2;

    /* Entrada de dados - Carta 1 */
    printf("=== Cadastro da Carta 1 ===\n");
    printf("Estado (A-H): ");
    scanf(" %c", &estado1);
    estado1 = toupper((unsigned char)estado1);

    printf("Codigo da Carta (ex: A01): ");
    scanf("%3s", codigo1);

    printf("Nome da Cidade: ");
    scanf(" %[^\n]", nomeCidade1);

    printf("Populacao (numero inteiro, sem separadores): ");
    if (scanf("%lu", &populacao1) != 1) { printf("Entrada invalida para populacao. Abortando.\n"); return 1; }

    printf("Area (km2): ");
    if (scanf("%f", &area1) != 1) { printf("Entrada invalida para area. Abortando.\n"); return 1; }

    printf("PIB (em bilhoes, ex: 699.28): ");
    if (scanf("%lf", &pib1) != 1) { printf("Entrada invalida para PIB. Abortando.\n"); return 1; }

    printf("Numero de Pontos Turisticos: ");
    if (scanf("%d", &pontosTuristicos1) != 1) { printf("Entrada invalida para pontos turisticos. Abortando.\n"); return 1; }

    /* Cálculos Carta 1 - tratamento de divisões por zero */
    if (area1 <= 0.0f) {
        printf("Area da Carta 1 invalida (<=0). Ajustando densidade para 0.\n");
        densidade1 = 0.0f;
    } else {
        densidade1 = (float)populacao1 / area1;
    }
    if (populacao1 == 0) {
        printf("Populacao da Carta 1 igual a zero. Ajustando PIB per capita para 0.\n");
        pibPerCapita1 = 0.0f;
    } else {
        /* pib1 está em bilhões -> convertemos para reais multiplicando por 1e9 */
        pibPerCapita1 = (float)((pib1 * 1e9) / (double)populacao1);
    }

    /* Entrada de dados - Carta 2 */
    printf("\n=== Cadastro da Carta 2 ===\n");
    printf("Estado (A-H): ");
    scanf(" %c", &estado2);
    estado2 = toupper((unsigned char)estado2);

    printf("Codigo da Carta (ex: A01): ");
    scanf("%3s", codigo2);

    printf("Nome da Cidade: ");
    scanf(" %[^\n]", nomeCidade2);

    printf("Populacao (numero inteiro, sem separadores): ");
    if (scanf("%lu", &populacao2) != 1) { printf("Entrada invalida para populacao. Abortando.\n"); return 1; }

    printf("Area (km2): ");
    if (scanf("%f", &area2) != 1) { printf("Entrada invalida para area. Abortando.\n"); return 1; }

    printf("PIB (em bilhoes, ex: 300.50): ");
    if (scanf("%lf", &pib2) != 1) { printf("Entrada invalida para PIB. Abortando.\n"); return 1; }

    printf("Numero de Pontos Turisticos: ");
    if (scanf("%d", &pontosTuristicos2) != 1) { printf("Entrada invalida para pontos turisticos. Abortando.\n"); return 1; }

    /* Cálculos Carta 2 - tratamento de divisões por zero */
    if (area2 <= 0.0f) {
        printf("Area da Carta 2 invalida (<=0). Ajustando densidade para 0.\n");
        densidade2 = 0.0f;
    } else {
        densidade2 = (float)populacao2 / area2;
    }
    if (populacao2 == 0) {
        printf("Populacao da Carta 2 igual a zero. Ajustando PIB per capita para 0.\n");
        pibPerCapita2 = 0.0f;
    } else {
        pibPerCapita2 = (float)((pib2 * 1e9) / (double)populacao2);
    }

    /* --- Cálculo do Super Poder ---
       Regra: soma dos atributos numéricos
       (população, área, PIB (convertido para reais), pontos turísticos,
        PIB per capita e o inverso da densidade populacional)
       Observações: fazemos conversões explícitas para double para preservar precisão
       e depois armazenamos em float (requisito). */
    double sp1 = 0.0, sp2 = 0.0;
    /* Convertendo PIB (bilhões) para reais ao somar */
    sp1 += (double)populacao1;
    sp1 += (double)area1;
    sp1 += pib1 * 1e9;
    sp1 += (double)pontosTuristicos1;
    sp1 += (double)pibPerCapita1;
    /* inverso da densidade: se densidade for zero (area muito pequena/ou inválida), usar 0 para evitar infinito */
    if (densidade1 > 0.0f) sp1 += 1.0 / (double)densidade1;

    sp2 += (double)populacao2;
    sp2 += (double)area2;
    sp2 += pib2 * 1e9;
    sp2 += (double)pontosTuristicos2;
    sp2 += (double)pibPerCapita2;
    if (densidade2 > 0.0f) sp2 += 1.0 / (double)densidade2;

    /* Conforme requisito, armazenar como float */
    superPoder1 = (float)sp1;
    superPoder2 = (float)sp2;

    /* --- Exibição detalhada --- */
    printf("\n============================\n");
    printf("       RESUMO DAS CARTAS    \n");
    printf("============================\n");

    printf("\n--- Carta 1 ---\n");
    printf("Estado: %c\n", estado1);
    printf("Codigo: %s\n", codigo1);
    printf("Cidade: %s\n", nomeCidade1);
    printf("Populacao: %lu\n", populacao1);
    printf("Area: %.2f km2\n", area1);
    printf("PIB: %.2f bilhoes de reais\n", pib1);
    printf("Pontos Turisticos: %d\n", pontosTuristicos1);
    printf("Densidade Populacional: %.2f hab/km2\n", densidade1);
    printf("PIB per Capita: %.2f reais\n", pibPerCapita1);
    printf("Super Poder: %.2f\n", superPoder1);

    printf("\n--- Carta 2 ---\n");
    printf("Estado: %c\n", estado2);
    printf("Codigo: %s\n", codigo2);
    printf("Cidade: %s\n", nomeCidade2);
    printf("Populacao: %lu\n", populacao2);
    printf("Area: %.2f km2\n", area2);
    printf("PIB: %.2f bilhoes de reais\n", pib2);
    printf("Pontos Turisticos: %d\n", pontosTuristicos2);
    printf("Densidade Populacional: %.2f hab/km2\n", densidade2);
    printf("PIB per Capita: %.2f reais\n", pibPerCapita2);
    printf("Super Poder: %.2f\n", superPoder2);

    /* --- Comparações ---
       Para cada atributo (exceto texto) imprimimos 1 se Carta 1 vence, 0 se Carta 2 vence.
       Regras: menor densidade vence; maior nos demais (incluindo Super Poder). */
    int pop_vence = (populacao1 > populacao2) ? 1 : 0;
    int area_vence = (area1 > area2) ? 1 : 0;
    int pib_vence = (pib1 > pib2) ? 1 : 0;
    int pontos_vence = (pontosTuristicos1 > pontosTuristicos2) ? 1 : 0;
    int densidade_vence = (densidade1 < densidade2) ? 1 : 0; /* menor é melhor */
    int pibpc_vence = (pibPerCapita1 > pibPerCapita2) ? 1 : 0;
    int super_vence = (superPoder1 > superPoder2) ? 1 : 0;

    printf("\n============================\n");
    printf("      COMPARACAO DE CARTAS  \n");
    printf("============================\n");
    printf("Populacao: Carta 1 venceu (%d)\n", pop_vence);
    printf("Area: Carta 1 venceu (%d)\n", area_vence);
    printf("PIB: Carta 1 venceu (%d)\n", pib_vence);
    printf("Pontos Turisticos: Carta 1 venceu (%d)\n", pontos_vence);
    printf("Densidade Populacional: Carta 1 venceu (%d)\n", densidade_vence);
    printf("PIB per Capita: Carta 1 venceu (%d)\n", pibpc_vence);
    printf("Super Poder: Carta 1 venceu (%d)\n", super_vence);

    return 0;
}
