#include <stdio.h>

int main() /*Este programa serve para demonstrar a diferença entre o do-while e 
o while loop.*/
{
    int x=0;
    int y=0;
    do{
        printf("Este 'do-while' loop rodou.\n"); //Irá escrever que o "do-while" loop rodou.
        x++;
    }while(x<0);
        printf("Este 'do-while' loop rodou %d vezes.\n", x); /*Irá escrever quantas vezes o "do-while" 
        loop rodou.*/
        
    while(y<0) {
            printf("Este 'while' loop rodou."); // Irá escrever que o "while" loop rodou.
        }
        printf("Este 'while' loop rodou %d vezes.", y); /*Irá escrever quantas vezes o "while" loop
        rodou.*/
        return 0;
    }
    /*No fim, irá mostrar que o do-while rodou e quantas vezes o rodou, enquanto que o while loop
    não rodou. Porque é mesmo assim que funciona. O do-while faz 1 vez o loop e só depois verifica
    a condição, enquanto que o while verifica a condição primeiro e, baseado se a condição
    se verifica, é que rodará o loop.*/
