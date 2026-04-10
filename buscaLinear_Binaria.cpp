#include<stdio.h>

int main()
{
    int cpfs_inativos[] = {11, 22, 33, 44, 55, 66, 77, 88, 99, 110};
    int tamanho=10;
    int alvo = 99;

    printf("\nFASE 1: BUSCANDO PELO CPF %d",alvo);

    //-----------------------------------
    //BUSCA LINEAR (FORÇA BRUTA)
    //-----------------------------------

    int passos_liner = 0;
    int encontrou_linear = 0;

    for(int i=0; i<tamanho; i++)
    {
        passos_liner++;
      if(cpfs_inativos[i] == alvo)
      {
          
        encontrou_linear = 1;
        break;
      }

    }
    printf("\nABORDAGEM 1: BUSCA LINEAR:");
    if(encontrou_linear == 1) {
        printf("SUCESSO! O CPF %d FOI ENCONTRADO EM %d PASSOS: \n\n", alvo, passos_liner);
    }

    //-----------------------------------
    //BUSCA BINARIA 
    //-----------------------------------
    
    int passos_binaria = 0;
    int encontrou_binaria = 0;

    int inicio = 0; 
    int fim = tamanho-1;
    
    while(inicio<=fim)
    {
      passos_binaria++;

      //PROCURANDO O MEIO
      int meio = inicio + ((fim-inicio)/2);

      if(cpfs_inativos[meio] == alvo)
      {
        encontrou_binaria=1;
        break;

      }
      else if (cpfs_inativos[meio] < alvo)
      {
        //se o alvo é MAIOR, joga a metade esquerda fora.
        inicio = meio + 1;
      }
      else if (cpfs_inativos[meio] > alvo) 
      {
        //se o alvo é MENOR, joga a metade direita fora.
        fim = meio - 1;
      }
    }
     printf("\nABORDAGEM 2: BUSCA BINARIA:");
    if(encontrou_linear == 1) {
        printf("SUCESSO! O CPF %d FOI ENCONTRADO EM %d PASSOS: \n\n", alvo, passos_binaria);
    }


    return 0;
}