#include <stdio.h>
void lerData(int *ano, int *dia, int *mes)
{

int ano_nasc, mes_nasc, dia_nasc;
printf("Introduza a data de nascimento:\n");
lerData(&ano_nasc, &mes_nasc, &dia_nasc);

int ano_hoje, mes_hoje, dia_hoje;
printf("Introduza a data de hoje:\n");
lerData(&ano_hoje, &mes_hoje, &dia_hoje);
int tot_nasc=diasDesde1jan0001(ano_nasc, mes_nasc, dia_nasc);
int tot_hoje=diasDesde1jan0001(ano_hoje, mes_hoje, dia_hoje);
int dias=tot_hoje-tot_nasc;

printf("Já viveu %d dias.\n", dias);





getchar();
return 0;
}
