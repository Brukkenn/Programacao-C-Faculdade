#include <stdio.h>

void main(){
    double num1, num2, resultado;
    char operador;
    int n=0;
    printf("Ola, bem vindo a calculadora. Esta e uma calculadora simples, logo, so consegue fazer contas com 2 numeros.\n");
    printf("Use apenas os operadores arimeticos indicados: + para somar, - para subtrair, * para multiplicar e / para dividir.\n");
    printf("Para sair, basta apenas clicar no fechar (cruz) que esta no canto superior direito.\n");
    while(n<1){ //Isto vai fazer com que a calculadora rode sempre até o utilizador premir X(fechar) no canto superior da janela.
        num1, num2  = 0; //Isto garante que os números são sempre "limpos", para que não haja equívocos nas contas.
        printf("Escreva a sua conta, separando os numeros e o operador por espacos.\n");
        scanf("%lf %c %lf", &num1, &operador, &num2); //Lê os números e o operador escolhido.
        if(operador == '+')
            resultado = num1+num2;
        if(operador == '-')
            resultado = num1-num2;
        if(operador == '*')
            resultado = num1*num2;
        if(operador == '/')
            resultado = num1/num2;
        
        printf("%f %c %f = %f.\n", num1, operador, num2, resultado); //Apresenta a conta e o resultado ao utilizador.
    }
}
