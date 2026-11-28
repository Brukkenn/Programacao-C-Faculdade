#include <stdio.h>

int main()
{
    int x, y;
    printf("Introduza dois numeros inteiros: ");
    scanf("%d %d", &x, &y);
    printf("O resultado de %d + %d = %d\n", x, y, x+y);
    getchar();
    return 0;

}
