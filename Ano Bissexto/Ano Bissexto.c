#include <stdio.h>

int isBissexto(int ano)
{
    return (ano%400==0 || (ano%100!=0 && ano%4==0));
}
