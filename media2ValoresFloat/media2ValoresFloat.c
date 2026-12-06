#include <stdio.h>

void main(){
    float num1, num2, media1, num3, num4, media2;
    printf("Ola! Este programa vai calcular a media de 2 numeros escritos por si.\n");
    printf("Escreva 2 numeros.\n"); //Pede ao utilizador para escrever 2 números separados por espaço.
    scanf("%f %f", &num1, &num2); //Associa os 2 números aos valores num1 e num2.
    media1 = (num1+num2)/2; //Calcula a média entre num1 e num2.
    printf("A media dos 2 valores e de %f.\n", media1); //Imprime a média dos 2 valores.

    printf("Agora, vamos calcular outra media.\n");
    printf("Escreva um numero.\n"); //Pede ao utilizador para escrever outro número.
    scanf("%f", &num3); //Associa esse número a num3.
    printf("Agora escreva outro.\n"); //Pede ao utilizador para escrever o último número.
    scanf("%f", &num4); //Associa esse número a num4.
    media2 = (num3+num4)/2; //Calcula a média entre num3 e num4.
    printf("A media destes 2 valores e de %f.\n", media2); //Imprime a média dos 2 valores.
}
