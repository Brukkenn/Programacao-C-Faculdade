#include <stdio.h>

void main(){
    int n;//Cria uma nova variável n e define-a com o tipo "número inteiro".
    printf("Ola! Escreve um numero para eu somar por 5 e dizer o valor!\n");
    scanf("%d", &n);//Lê o número e coloca-o em n.
    n=n+5;//Faz a conta de n+5 e depois substitui o valor inicial de n pelo de n+5, tornando-o o novo n.
    printf("O resultado e %d.\n", n);//Imprime o novo valor de n.
}
