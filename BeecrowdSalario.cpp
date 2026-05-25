#include <stdio.h>
int main() {
    int NFuncionario, HorasTrabalhadas;
    double ValorHora, Salario;
    scanf("%d %d %lf", &NFuncionario, &HorasTrabalhadas, &ValorHora);
    Salario = HorasTrabalhadas * ValorHora;
    printf("NUMBER = %d\n", NFuncionario);
    printf("SALARY = U$ %.2lf\n", Salario);
    return 0;
}