#include <stdio.h>
int main (){
    int cem, cinquenta, vinte, dez, cinco, dois, moeda1, moeda50, moeda25, moeda10, moeda5, moeda01;
    float valor;
    scanf("%f", &valor);

    int valorCentavos = (int)(valor * 100 +0.5f);

    cem = valorCentavos / 10000;
    printf("NOTAS:\n%d nota(s) de R$ 100.00\n", cem);

    valorCentavos = valorCentavos % 10000;

    cinquenta = valorCentavos / 5000;
    printf("%d nota(s) de R$ 50.00\n", cinquenta);

    valorCentavos = valorCentavos % 5000;

    vinte = valorCentavos / 2000;
    printf("%d nota(s) de R$ 20.00\n", vinte);

    valorCentavos = valorCentavos % 2000;

    dez = valorCentavos / 1000;
    printf("%d nota(s) de R$ 10.00\n", dez);

    valorCentavos = valorCentavos % 1000;

    cinco = valorCentavos / 500;
    printf("%d nota(s) de R$ 5.00\n", cinco);
    
    valorCentavos = valorCentavos % 500;

    dois = valorCentavos / 200;
    printf("%d nota(s) de R$ 2.00\n", dois);

    valorCentavos = valorCentavos % 200;

    moeda1 = valorCentavos / 100;
    printf("MOEDAS:\n%d moeda(s) de R$ 1.00\n", moeda1);

    valor = valorCentavos % 100;

    moeda50 = valor / 50;
    printf("%d moeda(s) de R$ 0.50\n", moeda50);

    valor = valorCentavos % 50;

    moeda25 = valor / 25;
    printf("%d moeda(s) de R$ 0.25\n", moeda25);

    valor = valorCentavos % 25;

    moeda10 =valor / 10;
    printf("%d moeda(s) de R$ 0.10\n", moeda10);

    valor =valorCentavos % 10;

    moeda5 =valor / 05;
    printf("%d moeda(s) de R$ 0.05\n", moeda5);

    valor =valorCentavos % 05;

    moeda01 =valor / 01;
    printf("%d moeda(s) de R$ 0.01\n", moeda01);

    return 0;
}