#include <stdio.h>

int main() //Programa que converte uma medida em metros para centimetros, usando "float" variables.
{
    float medida; //Medida que o utilizador quer converter para centimetros.
    float resultado; //Medida em metros que o utilizador recebera apos conversao.

    printf("Ola. Este programa servira para converter metros em centimetros.\n");
    printf("Digite aqui o numero de metros que deseja converter para centimetros.\n");
    scanf("%f", &medida); //Utilizador escreve o valor da medida em centimetros.
    resultado=medida*100; //Calcula o resultado usando a medida do utilizador e dividindo-o por 100 (1m = 100cm)

    printf("O resultado e %f centimetros.\n", resultado); //Programa imprime o valor do utilizador em metros.

return 0;
}
