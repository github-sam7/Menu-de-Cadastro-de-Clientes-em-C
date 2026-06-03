
#include <stdio.h>
char menu(void) {
char OpcaoDigitada;
   printf("*-----------------------------*\n");
   printf("Cadastro de Clientes\n");
   printf("*  *\n");
   printf(" 1 - Consulta\n");
   printf(" 2 - Inclusao\n");
   printf(" 3 - Alteracao\n");
   printf(" 4 - Exclusao\n");
   printf(" 0 - Sair\n");
   printf("*-----------------------------*\n");
   printf("Selecione a opcao: \n");

 OpcaoDigitada=getchar();

return OpcaoDigitada;
}

int main(void){

char opcao = menu();
switch (opcao)
{
 case '1':
   printf("Voce escolheu Consulta!\n");
break;
 case '2': 
   printf("Voce escolheu Inclusao!\n");
break;
 case '3':
   printf("Voce escolheu Alteracao!\n");
break;
 case '4':
   printf("Voce escolheu Exclusao!\n");
break;
 case '0':
   printf("Voce escolheu SAIR!\n");
break;

default :
   printf("Opcao Invalida!\n");
}
return 0;
}