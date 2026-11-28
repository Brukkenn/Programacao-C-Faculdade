#include <stdio.h>

main(){ //Programa 

    int num1;
    int num2;
    int num3;
    int max;
    printf("Ola. Este programa ira comparar 3 numeros inteiros diferentes e dizer-lhe qual deles o maior.\n");
    printf("Digite tres numeros inteiros diferentes.\n");
    scanf("%d %d %d", &num1, &num2, &num3);
    if(num1>num2){
        if(num1>num3)
        max = num1;
        else
        max = num3;   
    }else{
        if(num2>num3)
            max = num2;
        else{
            max = num3;
        }
    }
    printf("O numero %d e o maior de todos.\n", max);
    return 0;
}
