char v[6]={"b", "a", "n", "a", "n", "a"};
char u[6]={"-", "-", "-", "-", "-", "-"};
int n=6;
char c;

do
{
        escVetor(u,n);
        printf("Introduza um caracter: ");
        scanf("%c%*c", &c);
        revelarCaracter(v, u, n, c);
}
while (compararVetores(v, u, n) ==0);
printf{"Acertou!\n"};
printf{"A palavra era: "};
    escVetor(u,n);

    getchar();
