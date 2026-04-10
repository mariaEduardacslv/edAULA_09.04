#include <stdio.h>

int main()
{
    int cpfs[20] = {11, 22, 33, 44, 55, 66, 77, 88, 99, 110};
    int tamanho = 10;

    int cpf_inserir;
    int cpf_buscar;

   
    printf("\nDigite o CPF do novo paciente: ");
    scanf("%d", &cpf_inserir);

   
    int posicao = tamanho;
    //logica do while: se for MAIOR → empurra para a direita
    // e se for MENOR → para e insere o CPF naquele lugar
    while (posicao > 0 && cpfs[posicao - 1] > cpf_inserir)
    {
        cpfs[posicao] = cpfs[posicao - 1];
        posicao--;
    }

    cpfs[posicao] = cpf_inserir;
    tamanho++;

    printf("\nCPF %d inserido com sucesso!\n", cpf_inserir);

   
    printf("\nArray atualizado:\n");
    for (int i = 0; i < tamanho; i++)
    {
        printf("%d ", cpfs[i]);
    }


    printf("\n\nDigite o CPF que deseja buscar: ");
    scanf("%d", &cpf_buscar);

   //busca binaria
    int inicio = 0;
    int fim = tamanho - 1;
    int passos = 0;
    int encontrou = 0;

    while (inicio <= fim)
    {
        passos++;

        int meio = inicio + ((fim - inicio) / 2);

        if (cpfs[meio] == cpf_buscar)
        {
            encontrou = 1;
            break;
        }
        else if (cpfs[meio] < cpf_buscar)
        {
            inicio = meio + 1;
        }
        else
        {
            fim = meio - 1;
        }
    }

    
    if (encontrou == 1)
    {
        printf("\nSUCESSO! CPF %d encontrado em %d passos.\n", cpf_buscar, passos);
    }
    else
    {
        printf("\nCPF %d NAO encontrado. Foram %d passos.\n", cpf_buscar, passos);
    }

    return 0;
}