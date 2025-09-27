#include <stdio.h>
#include <string.h>

int main() {

    //declaração das variaveis utilizadas para armazenar dados das cartas
    char estado1, estado2;
    char codigo1[5], codigo2[4];
    char cidade1[50], cidade2[50];
    unsigned long int populacao1, populacao2;
    float densidade1, densidade2;
    float pibpc1, pibpc2;
    float area1, area2;
    float pib1, pib2;
    int pontosTuristicos1, pontosTuristicos2;
    float superPoder1, superPoder2;

    //entrada dos dados das cartas pelo usuario
    printf("insira os seguintes dados da primeira carta:\n");
    printf("estado (A-H): ");
    scanf(" %c", &estado1);
    printf("codigo (01-04): ");
    scanf(" %s", &codigo1);
    printf("nome da cidade: ");
    scanf(" %s", cidade1);
    printf("populacao: ");
    scanf(" %d", &populacao1);
    printf("area (km2): ");
    scanf(" %f", &area1);
    printf("pib: ");
    scanf(" %f", &pib1);
    printf("pontos turisticos: ");
    scanf(" %d", &pontosTuristicos1);

    // calculos dos dados derivados
    densidade1 = populacao1 / area1;
    pibpc1 = pib1 / populacao1;
    superPoder1 = (float)populacao1 + pib1 + area1 + (float)pontosTuristicos1 + pibpc1 - densidade1;
    
    //entrada dos dados das cartas pelo usuario
    printf("insira os seguintes dados da segunda carta:\n");
    printf("estado (A-H): ");
    scanf(" %c", &estado2);
    printf("codigo (01-04): ");
    scanf(" %s", &codigo2);
    printf("nome da cidade: ");
    scanf(" %s", cidade2);
    printf("populacao: ");
    scanf(" %d", &populacao2);
    printf("area (km2): ");
    scanf(" %f", &area2);
    printf("pib: ");
    scanf(" %f", &pib2);
    printf("pontos turisticos: ");
    scanf(" %d", &pontosTuristicos2);

    // calculos para a segunda carta
    densidade2 = populacao2 / area2;
    pibpc2 = pib2 / populacao2;
    superPoder2 = (float)populacao2 + pib2 + area2 + (float)pontosTuristicos2 + pibpc2 - densidade2;

    //saida dos dados das cartas
    printf("\nCarta 1:\nEstado: %c\nCodigo: %s\nCidade: %s\nPopulacao: %d\nArea: %.2f Km2\nPIB: %.2f Reais\nPontos Turisticos: %d\nDensidade Populacional: %.2f\nPIB per Capta: %.2f reais\nSuper Poder: %.2f\n",
    estado1, codigo1, cidade1, populacao1, area1, pib1, pontosTuristicos1, densidade1, pibpc1, superPoder1); 
    //o \n serve para quebrar linha no terminal
    //o %.2f indica ao printf para imprimir o float com só 2 casas decimais 

    printf("\nCarta 2:\nEstado: %c\nCodigo: %s\nCidade: %s\nPopulacao: %d\nArea: %.2f Km2\nPIB: %.2f Reais\nPontos Turisticos: %d\nDensidade Populacional: %.2f\nPIB per Capta: %.2f reais\nSuper Poder: %.2f\n",
    estado2, codigo2, cidade2, populacao2, area2, pib2, pontosTuristicos2, densidade2, pibpc2, superPoder2);

    // comparacao de todos os atributos
    printf("\nComparacao das cartas: \nPopulacao: Carta %d\nArea: Carta %d\nPIB: Carta %d\nPontos Turisticos: Carta %d\nDensidade Populacional: Carta %d\nPIB per Capta: Carta %d\nSuper Poder: Carta %d\n",
    ((populacao1 > populacao2) - 2) * -1, ((area1 > area2) - 2) * -1, ((pib1 > pib2) - 2) * -1, ((pontosTuristicos1 > pontosTuristicos2) - 2) * -1, ((densidade1 < densidade2) - 2) * -1, ((pibpc1 > pibpc2) - 2) * -1, ((superPoder1 > superPoder2) - 2) * -1);
    
    // a expressão matematica ((1 ou 0) - 2) * -1 serve para transformar o 0 em 2,
    // para que assim fique mais intuitivo ao usuario qual foi a carta ganhadora
    
    // menu interativo para escolha de atributos
    int escolha1, escolha2;
    float soma1 = 0, soma2 = 0;
    printf("\nola calabreso, digite o numero dos atributos que gostaria de comparar (por exemplo, '1 2'):");
    printf("\n1. Populacao \n2. Area \n3. PIB \n4. Pontos Turisticos \n5. Densidade Populacional \n6. PIB per Capta \n7. Super Poder\n");
    scanf(" %d %d", &escolha1, &escolha2);
    printf("\n");

    if (escolha1 == escolha2) {
        printf("não é permitido escolher o mesmo atributo duas vezes.");
        return 0;
    }

    // primeiro atributo escolhido
    switch (escolha1) {
        case 1:
            printf("Comparacao de cartas (Atributo: Populacao):\n\n");
            printf("Carta 1: %s: %d\n", cidade1, populacao1);
            printf("Carta 2: %s: %d\n", cidade2, populacao2);
            if (populacao1 > populacao2) {
                printf("\nResultado: Carta 1 (%s) venceu!", cidade1);
            } else {
                printf("\nResultado: Carta 2 (%s) venceu!", cidade2);
            }
            soma1 += populacao1;
            soma2 += populacao2;
            break;
        
        case 2:
            printf("Comparacao de cartas (Atributo: Area):\n\n");
            printf("Carta 1: %s: %.2f\n", cidade1, area1);
            printf("Carta 2: %s: %.2f\n", cidade2, area2);
            if (area1 > area2) {
                printf("\nResultado: Carta 1 (%s) venceu!", cidade1);
            } else {
                printf("\nResultado: Carta 2 (%s) venceu!", cidade2);
            }
            soma1 += area1;
            soma2 += area2;
            break;

        case 3:
            printf("Comparacao de cartas (Atributo: PIB):\n\n");
            printf("Carta 1: %s: %.2f\n", cidade1, pib1);
            printf("Carta 2: %s: %.2f\n", cidade2, pib2);
            if (pib1 > pib2) {
                printf("\nResultado: Carta 1 (%s) venceu!", cidade1);
            } else {
                printf("\nResultado: Carta 2 (%s) venceu!", cidade2);
            }
            soma1 += pib1;
            soma2 += pib2;
            break;
        
        case 4:
            printf("Comparacao de cartas (Atributo: Pontos Turisticos):\n\n");
            printf("Carta 1: %s: %d\n", cidade1, pontosTuristicos1);
            printf("Carta 2: %s: %d\n", cidade2, pontosTuristicos2);
            if (pontosTuristicos1 > pontosTuristicos2) {
            printf("\nResultado: Carta 1 (%s) venceu!", cidade1);
            } else {
            printf("\nResultado: Carta 2 (%s) venceu!", cidade2);
            }
            soma1 += pontosTuristicos1;
            soma2 += pontosTuristicos2;
            break;

        case 5:
            printf("Comparacao de cartas (Atributo: Densidade Populacional):\n\n");
            printf("Carta 1: %s: %.2f\n", cidade1, densidade1);
            printf("Carta 2: %s: %.2f\n", cidade2, densidade2);
            if (densidade1 < densidade2) {
            printf("\nResultado: Carta 1 (%s) venceu!", cidade1);
            } else {
            printf("\nResultado: Carta 2 (%s) venceu!", cidade2);
            }
            soma1 += densidade1;
            soma2 += densidade2;
            break;

        case 6:
            printf("Comparacao de cartas (Atributo: PIB per Capta):\n\n");
            printf("Carta 1: %s: %.2f\n", cidade1, pibpc1);
            printf("Carta 2: %s: %.2f\n", cidade2, pibpc2);
            if (pibpc1 > pibpc2) {
            printf("\nResultado: Carta 1 (%s) venceu!", cidade1);
            } else {
            printf("\nResultado: Carta 2 (%s) venceu!", cidade2);
            }
            soma1 += pibpc1;
            soma2 += pibpc2;
            break;

        case 7:
            printf("Comparacao de cartas (Atributo: Super Poder):\n\n");
            printf("Carta 1: %s: %.2f\n", cidade1, superPoder1);
            printf("Carta 2: %s: %.2f\n", cidade2, superPoder2);
            if (superPoder1 > superPoder2) {
            printf("\nResultado: Carta 1 (%s) venceu!", cidade1);
            } else {
            printf("\nResultado: Carta 2 (%s) venceu!", cidade2);
            }
            soma1 += superPoder1;
            soma2 += superPoder2;
            break;

        default:
            printf("Atributo de comparacao invalido!\n");
            break;
    }

    printf("\n\n");

    // segundo atributo escolhido
    switch (escolha2) {
        case 1:
            printf("Comparacao de cartas (Atributo: Populacao):\n\n");
            printf("Carta 1: %s: %d\n", cidade1, populacao1);
            printf("Carta 2: %s: %d\n", cidade2, populacao2);
            if (populacao1 > populacao2) {
                printf("\nResultado: Carta 1 (%s) venceu!", cidade1);
            } else {
                printf("\nResultado: Carta 2 (%s) venceu!", cidade2);
            }
            soma1 += populacao1;
            soma2 += populacao2;
            break;
        
        case 2:
            printf("Comparacao de cartas (Atributo: Area):\n\n");
            printf("Carta 1: %s: %.2f\n", cidade1, area1);
            printf("Carta 2: %s: %.2f\n", cidade2, area2);
            if (area1 > area2) {
                printf("\nResultado: Carta 1 (%s) venceu!", cidade1);
            } else {
                printf("\nResultado: Carta 2 (%s) venceu!", cidade2);
            }
            soma1 += area1;
            soma2 += area2;
            break;

        case 3:
            printf("Comparacao de cartas (Atributo: PIB):\n\n");
            printf("Carta 1: %s: %.2f\n", cidade1, pib1);
            printf("Carta 2: %s: %.2f\n", cidade2, pib2);
            if (pib1 > pib2) {
                printf("\nResultado: Carta 1 (%s) venceu!", cidade1);
            } else {
                printf("\nResultado: Carta 2 (%s) venceu!", cidade2);
            }
            soma1 += pib1;
            soma2 += pib2;
            break;
        
        case 4:
            printf("Comparacao de cartas (Atributo: Pontos Turisticos):\n\n");
            printf("Carta 1: %s: %d\n", cidade1, pontosTuristicos1);
            printf("Carta 2: %s: %d\n", cidade2, pontosTuristicos2);
            if (pontosTuristicos1 > pontosTuristicos2) {
            printf("\nResultado: Carta 1 (%s) venceu!", cidade1);
            } else {
            printf("\nResultado: Carta 2 (%s) venceu!", cidade2);
            }
            soma1 += pontosTuristicos1;
            soma2 += pontosTuristicos2;
            break;

        case 5:
            printf("Comparacao de cartas (Atributo: Densidade Populacional):\n\n");
            printf("Carta 1: %s: %.2f\n", cidade1, densidade1);
            printf("Carta 2: %s: %.2f\n", cidade2, densidade2);
            if (densidade1 < densidade2) {
            printf("\nResultado: Carta 1 (%s) venceu!", cidade1);
            } else {
            printf("\nResultado: Carta 2 (%s) venceu!", cidade2);
            }
            soma1 += densidade1;
            soma2 += densidade2;
            break;

        case 6:
            printf("Comparacao de cartas (Atributo: PIB per Capta):\n\n");
            printf("Carta 1: %s: %.2f\n", cidade1, pibpc1);
            printf("Carta 2: %s: %.2f\n", cidade2, pibpc2);
            if (pibpc1 > pibpc2) {
            printf("\nResultado: Carta 1 (%s) venceu!", cidade1);
            } else {
            printf("\nResultado: Carta 2 (%s) venceu!", cidade2);
            }
            soma1 += pibpc1;
            soma2 += pibpc2;
            break;

        case 7:
            printf("Comparacao de cartas (Atributo: Super Poder):\n\n");
            printf("Carta 1: %s: %.2f\n", cidade1, superPoder1);
            printf("Carta 2: %s: %.2f\n", cidade2, superPoder2);
            if (superPoder1 > superPoder2) {
            printf("\nResultado: Carta 1 (%s) venceu!", cidade1);
            } else {
            printf("\nResultado: Carta 2 (%s) venceu!", cidade2);
            }
            soma1 += superPoder1;
            soma2 += superPoder2;
            break;

        default:
            printf("Atributo de comparacao invalido!\n");
            break;
    }

    // resultado final baseado na soma dos atributos escolhidos
    printf("\n\nComparacao da soma das cartas:\n");
    printf("Carta 1: %s: %.2f\n", cidade1, soma1);
    printf("Carta 2: %s: %.2f\n", cidade2, soma2);
    if (soma1 > soma2) {
        printf("\nResultado: Carta 1 (%s) venceu!", cidade1);
    } else if (soma1 < soma2) {
        printf("\nResultado: Carta 2 (%s) venceu!", cidade2);
    } else { 
        printf("EMPATE!!!!!");
    }

    return 0;
}
