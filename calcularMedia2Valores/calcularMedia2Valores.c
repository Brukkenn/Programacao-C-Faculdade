#include <stdio.h>
 
int main() //Este programa serve para calcular a media de 2 numeros escritos pelo utilizador.
{
    int num1;
    int num2;
    int media;

    printf("Bem vindo. Este programa servira para calcular a media de dois numeros escritos por si.\n");
    printf("Escreva 2 numeros inteiros, separados por espaco.\n"); //Pede para escrever dois numeros.
    scanf("%d %d", &num1, &num2);
    media=(num1+num2)/2;
    printf("A media dos dois numeros e: %d.\n", media); /*Escreve a media dos 2 numeros introduzidos.
    Esta media, no entanto, elimina decimais. Por exemplo, em (3+2)/2, a media da 2.5, mas ele mostrara 2.*/
    return 0;
}
