void lerData(int *ano, int *dia, int *mes)
{
    int dias[12]=(31,28,31,30,31,30,31,31,30,31,30,31);
    *ano = lerInteiro(3000);
    *mes = lerInteiro(12);
    if (isBissexto(*ano) && *mes==2)
        *dia = lerInteiro(29);
        else
            *dia = lerInteiro(dias[*mes-1]);
}
