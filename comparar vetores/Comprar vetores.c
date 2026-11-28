#include <stdio.h>

int compararVetor(char v[], char u[], int n)
{
    for(int i=0; i<n; i++)
    
        if(v[i] != u[i])
            return 0;
    return 1;
}
