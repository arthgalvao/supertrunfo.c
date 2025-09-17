#include <stdio.h>

int main(){
    char Estado []= "Amazonas";
    char Codigo [] = "A02";
    char Cidade [] = "Manaus";
    int Populcao =  4321616;
    float Area_km2 = 1.571000;
    float PIB = 45.900000000;
    int Pontos_turisticos = 6;

    char Estado2 []= "Bahia";
    char Codigo2 [] = "B01";
    char Cidade2 [] = "Salvador";
    int Populcao2 =  14866065;
    float Area_km2_Bahia = 567.295;
    float PIB2 = 141.700000000;
    int Pontos_turisticos_Bahia = 7;


    printf("Estado: %s\n", Estado);
    printf("Codigo: %s\n", Codigo);
    printf("Cidade: %s\n", Cidade);
    printf("Populacao: %d\n", Populcao);
    printf("Area_km2: %f\n", Area_km2);
    printf("PIB: %f\n", PIB);
    printf("Pontos_turisticos: %d\n", Pontos_turisticos);

    printf("\n");
    
    printf("Estado2: %s\n", Estado2);
    printf("Codigo2: %s\n", Codigo2);
    printf("Cidade2: %s\n", Cidade2);
    printf("Populacao_Bahia: %d\n", Populcao2);
    printf("Area_km2_Bahia: %f\n", Area_km2_Bahia);
    printf("PIB2: %f\n", PIB2);
    printf("Pontos_turisticos_Bahia: %d\n", Pontos_turisticos_Bahia);

    return 0;
}
