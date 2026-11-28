#include <stdio.h>

main() /*Programa feito para comparar 2 numeros inteiros que o utilizador coloque, e referir se o primeiro e menor que
o segundo ou se sao iguais.*/
{
    int num1;
    int num2;

    printf("Ola. Este programa serve para comparar 2 numeros inteiros distintos para saber se um e maior que o outro ou se sao iguais.\n");
    printf("Escreve aqui os teus 2 numeros inteiros, separados por um espaco.\n"); 
    scanf("%d %d", &num1, &num2); //Utilizador escreve dois numeros separados por um espaco.
    if(num1 > num2)
        printf("%d e maior que %d.\n", num1, num2); //Escreve se o primeiro numero introduzido for maior que o segundo.
    if(num1 < num2)
        printf("%d e menor que %d.\n", num1, num2); //Escreve se o segundo numero introduzido for maior que o primeiro.
    if(num1 == num2)
        printf("Os dois numeros sao iguais"); //Escreve se os numeros forem iguais.
    return 0;
}
