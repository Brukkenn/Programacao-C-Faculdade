#include <stdio.h>

int main() //Programa que converte uma medida em centimetros para metros, usando "float" variables.
{
    float medida; //Medida que o utilizador quer converter para metros.
    float resultado; //Medida em metros que o utilizador recebera apos conversao.

    printf("Ola. Este programa servira para converter centimetros em metros.\n");
    printf("Digite aqui o numero de centimetros que deseja converter para metros.\n");
    scanf("%f", &medida); //Utilizador escreve o valor da medida em centimetros.
    resultado=medida/100; //Calcula o resultado usando a medida do utilizador e dividindo-o por 100 (1m = 100cm)

    printf("O resultado e %f metros.\n", resultado); //Programa imprime o valor do utilizador em metros.

return 0;
}
