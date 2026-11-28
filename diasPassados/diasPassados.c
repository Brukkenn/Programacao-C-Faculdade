int diasDesde1jan0001(int ano, int mes, int dia)
{
    int dias[12]={31,28,31,30,31,30,31,31,30,31,30,31};
    int s=0;
    for(int a=1; a<ano; a++)
    if (isBissexto(ano))
        s += 366;
        else
        s += 365;
    for (int m=1; m<mes; m++)
         if (isBissexto(ano) && mes==2)
            s += 29;
            else
            s += dias [m-1];
    s += (dia-1);
    return s;

}
