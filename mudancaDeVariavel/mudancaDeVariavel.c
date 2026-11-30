#include <stdio.h>

int main(){

    int a;
    int *p;

    printf("Numero.\n");
    scanf("%d", &a);
    p=&a;
    *p=100;    
    printf(" O valor de a e %d. \n", a);
    return 0;
}
