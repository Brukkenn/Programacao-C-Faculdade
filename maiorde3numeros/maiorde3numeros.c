#include <stdio.h>

main(){ //Programa para comparar 3 numeros inteiros escritos pelo utilizador.

    int num1;
    int num2;
    int num3;
    int max;
    printf("Ola. Este programa ira comparar 3 numeros inteiros diferentes e dizer-lhe qual deles o maior.\n");
    printf("Digite tres numeros inteiros diferentes.\n");
    scanf("%d %d %d", &num1, &num2, &num3); //Utilizador digita 3 numeros inteiros diferentes.
    if(num1>num2){
        if(num1>num3)
        max = num1; //Ao comparar os 3 numeros, num1 verificou-se ser o maior.
        else
        max = num3; //Ao comparar os 3 numeros, num3 verificou-se ser o maior.
    }else{
        if(num2>num3)
            max = num2; //Ao comparar os 3 numeros, num2 verificou-se ser o maior.
        else{
            max = num3; //Ao comparar os 3 numeros, num3 verificou-se ser o maior.
        }
    }
    printf("O numero %d e o maior de todos.\n", max); //Imprime para o utilizador o maior numero dos 3 digitados.
    return 0;
}
