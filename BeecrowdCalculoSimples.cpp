#include <stdio.h>
int main(){
    int cod1, cod2, npc1, npc2;
    double vlu1, vlu2, valor_pago;

    scanf("%d %d %lf", &cod1, &npc1 ,&vlu1);
    scanf("%d %d %lf", &cod2, &npc2 ,&vlu2);

    valor_pago = (npc1 * vlu1) + (npc2 * vlu2);
    printf("VALOR A PAGAR: R$ %.2lf\n", valor_pago);

    return 0;
}