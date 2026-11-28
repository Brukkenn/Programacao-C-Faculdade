#include <stdio.h>

int main(){ //Este programa serve para testar a paridade de um numero que queira.

    int num;

    printf("Este programa serve para demonstrar se um numero sera par ou nao.\n");
    printf("Escreva um numero.");
    scanf("%d", &num);
    if(num % 2 == 0) //Faz a divisão do numero que escreveu por 2.
    {
        printf("O numero %d e par.\n", num); //Se o resto da divisao por 2 der zero, ira escrever "par".
        return 0;
    }
    printf("O numero %d e impar.\n", num); //Se o resto da divisao por 2 nao der zero, ira escrever "impar".
        return 0;
}
