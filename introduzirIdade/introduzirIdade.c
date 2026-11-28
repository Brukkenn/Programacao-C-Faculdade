#include <stdio.h>

int main()
{
    int idade;
    printf("Ola. Quantos anos tens?\n");//Aqui pergunta-te a idade.
    scanf("%d", &idade);//O %d tem que estar entre aspas e o idade tem que ter & atrás.
    printf("Tens %d anos.\n", idade);//Aqui escreves ", idade" sem o &, pois o valor numérico da idade já foi atribuída.
    return 0;
}
