#include <stdio.h>
#include <locale.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#define tam 1

typedef struct Voo
{
    int cod_voo, num_escalas;
    char cidade_origem[20], cidade_destino[20], cidade_escala[5][20];
}voo;

void cadastro(voo A[])
{
    int i,j;
    for(j=0;j<tam;j++)
    {
        printf("Digite o código do voo: ");
        scanf("%d",&A[j].cod_voo);
        printf("Digite a cidade de origem do voo: ");
        fflush(stdin);
        gets(A[j].cidade_origem);
        printf("Digite a cidade de destino do voo: ");
        fflush(stdin);
        gets(A[j].cidade_destino);
        do
        {
            printf("Digite o número de escalas do voo (Max 5): ");
            scanf("%d",&A[j].num_escalas);
            if(A[j].num_escalas<0 || A[j].num_escalas>5)
            {
                printf("Quantidade de escalas do voo inválida!");
            }
        }while(A[j].num_escalas<0 || A[j].num_escalas>5);
        for(i=0;i<(A[j].num_escalas);i++)
        {
            printf("Digite a %d cidade de escala do voo: ",(i+1));
            fflush(stdin);
            gets(A[j].cidade_escala[i]);
        }
        printf("\n\n");
    }
}

void alterar(voo A[], int j)
{
    int choice,i;
    char aux='S';
    while(aux=='S')
    {
        do
        {
            printf("Para alterar:");
            printf("\n1- Código do voo");
            printf("\n2- Número de escalas do voo");
            printf("\n3- Cidade de origem");
            printf("\n4- Cidade de destino");
            printf("\n5- Cidades de escala");
            printf("\n6- Para sair sem alterar nada");
            printf("\n Digite o número da escolha: ");
            scanf("%d",&choice);
            if (choice<1 || choice>6)
            {
                system("cls");
                printf("Escolha inválida!Tente novamente!\n");
            }
        }while(choice<1 || choice>6);
        switch (choice)
        {
            case 1:
                printf("Digite o novo código do voo: ");
                scanf("%d",&A[j].cod_voo);
                break;
            case 2:
                printf("Digite o novo número de escalas do voo: ");
                scanf("%d",&A[j].cod_voo);
                break;
            case 3:
                printf("Digite a nova cidade de origem do voo: ");
                fflush(stdin);
                gets(A[j].cidade_origem);
                break;
            case 4:
                printf("Digite a nova cidade de destino do voo: ");
                fflush(stdin);
                gets(A[j].cidade_destino);
                break;
            case 5:
                for(i=0;i<(A[j].num_escalas);i++)
                {
                    printf("Digite a %d nova cidade de escala do voo: ",(i+1));
                    fflush(stdin);
                    gets(A[j].cidade_escala[i]);
                }
                break;
            case 6:
                break;
        }
        do
        {
            printf("Deseja alterar mais alguma coisa (S/N): ");
            fflush(stdin);
            aux=getchar();
            aux=toupper(aux);
            if(aux!='S' && aux!='N')
            {
                system("cls");
                printf("Escolha inválida!Tente novamente!\n");
            }
        }while(aux!='S' && aux!='N');
        system("cls");
    }
}

void deletar(voo A[], int aux)
{
    int i;
    A[aux].cod_voo = 0;
    A[aux].num_escalas = 0;
    strcpy(A[aux].cidade_origem,"");
    strcpy(A[aux].cidade_destino,"");
    for(i=0;i<5;i++)
    {
       strcpy(A[aux].cidade_escala[i],"");
    }
}

int quanto_voos_origem(char cidade1[], voo cidade2[])
{
    int contador = 0,i;
    char aux[20];
    for(i=0;i<tam;i++)
    {
        strupr(cidade1);
        strcpy(aux,cidade2[i].cidade_origem);
        strupr(aux);
        if (strcmp(cidade1,aux)==0)
        {
            contador++;
        }
    }
    return contador;
}

void menor_numero_escalas(voo A[],char cidadeo[], char cidaded[])
{
    int i,ne=6,pos;
    char aux1[20], aux2[20];
    strupr(cidadeo);
    strupr(cidaded);
    for(i=0;i<tam;i++)
    {
        strcpy(aux1,A[i].cidade_origem);
        strupr(aux1);
        strcpy(aux2,A[i].cidade_destino);
        strupr(aux2);
        if (strcmp(cidadeo,aux1)==0 && strcmp(cidaded,aux2)==0)
        {
           if(A[i].num_escalas<ne)
           {
               ne=A[i].num_escalas;
               pos=i;
           }
        }
    }
    if(ne<6)
    {
        printf("Informações do voo");
        printf("\nCódigo do voo: %d",A[pos].cod_voo);
        printf("\nCidade de origem do voo: %s",A[pos].cidade_origem);
        printf("\nCidade de destino do voo: %s",A[pos].cidade_destino);
        printf("\nNúmero de escalas do voo: %d",A[pos].num_escalas);
        for(i=0;i<(A[pos].num_escalas);i++)
        {
            printf("\n%d cidade de escala do voo: %s\n",(i+1),A[pos].cidade_escala[i]);
        }
    }
    else
    {
        printf("Não foi encontrado nenhum voo com as cidades de origem %s e destino %s escolhidas!\n",cidadeo,cidaded);
    }
}

void Cidestino (voo A[],char cidaded[])
{
    int i;
    char aux[20];
    strupr(cidaded);
    for (i=0; i<tam; i++)
    {
        strcpy(aux, A[i].cidade_destino);
        strupr(aux);
        if(strcmp(cidaded,aux)==0)
        {
            printf("\tCidade de Origem: %s", A[i].cidade_origem);
            printf("\tCódigo de Voo: %d\n", A[i].cod_voo);
        }
    }
}

void imprimir (voo A[])
{
    int i, j;
    for(i=0;i<tam;i++)
    {
        printf("Informações do voo %d",(i+1));
        printf("\nCódigo do voo: %d",A[i].cod_voo);
        printf("\nCidade de origem do voo: %s",A[i].cidade_origem);
        printf("\nCidade de destino do voo: %s",A[i].cidade_destino);
        printf("\nNúmero de escalas do voo: %d",A[i].num_escalas);
        for(j=0;j<(A[i].num_escalas);j++)
        {
            printf("\n%d cidade de escala do voo: %s",(j+1),A[i].cidade_escala[j]);
        }
        printf("\n\n");
    }
}

int main()
{
    voo cad[tam];
    int escolha,pos=-1,resposta,aux,i,resp;
    char cidade[20],cidadeo[20],cidaded[20];
    setlocale(LC_ALL, "portuguese");

    while(1)
    {
        printf("\n--------------------------------------------------");
        printf("\n\n    BEM VINDO A EMPRESA VOE SEMPRE VOE FELIZ!  \n");
        printf("\n--------------------------------------------------");

        printf("\n\nMENU INICIAL:");
        printf("\n1- Incluir voos");
        printf("\n2- Modificar as informações de um Voo");
        printf("\n3- Deletar um voo");
        printf("\n4- Dada a cidade origem, determinar quantos voos saem dessa cidade");
        printf("\n5- Dada a cidade origem e destino, determinar o voo com menor número de escalas e imprimir todas as informações sobre esse voo");
        printf("\n6- Dada a cidade destino, determinar todos os voos com a respectiva cidade origem que chegam nesse destino");
        printf("\n7- Imprimir todos os Voos");
        printf("\n8- Sair do sistema");

        printf("\nPara escolher uma opção de funcionamento, digite um número referente à uma funcionalidade");
        printf("\nEscolha uma opção de funcionamento: ");
        scanf("%d", &escolha);

        switch (escolha)
            {
            case 1:
                cadastro(cad);
                break;
            case 2:
                printf("Alterar voo \n\n");
                printf("Digite o código do voo a ser alterado: ");
                scanf("%d",&aux);
                for(i=0;i<tam;i++)
                {
                    if(aux==cad[i].cod_voo)
                    {
                        pos=i;
                    }
                }
                if(pos>=0)
                {
                    alterar(cad,pos);
                }
                else
                {
                    printf("Voo não encontrado\n");
                }
                break;
            case 3:
                do
                {
                    printf("\n\t Deseja deletar um voo: Sim[1] ou Não[2]? ");
                    scanf("%d",&resposta);
                    if(resposta!=1 && resposta!=2)
                    {
                        printf("Resposta inválida tente novamente!\n");
                    }
                }while(resposta!=1 && resposta!=2);
                if(resposta == 1)
                {
                    printf("\n\t Por favor digite o codigo do voo: ");
                    scanf("%d",&aux);
                    for(i=0; i<tam;i++)
                    {
                        if (aux == cad[i].cod_voo)
                        {
                            pos=i;
                        }
                    }
                    if(pos>=0)
                    {
                        deletar(cad,pos);
                    }
                    else
                    {
                        printf("Voo não encontrado\n");
                    }
                }
                break;
            case 4:
                printf("\n\t Por favor digite uma cidade de origem: ");
                fflush(stdin);
                gets(cidade);
                resp = quanto_voos_origem(cidade,cad);
                printf("%d voos saem da cidade de origem %s\n",resp,cidade);
                break;
            case 5:
                printf("Digite a cidade de origem a qual deseja pesquisar: ");
                fflush(stdin);
                gets(cidadeo);
                printf("Digite a cidade de destino a qual deseja pesquisar: ");
                fflush(stdin);
                gets(cidaded);
                menor_numero_escalas(cad,cidadeo,cidaded);
                break;
            case 6:
                printf("Digite a cidade de destino para descobrir todas as cidades de origem: ");
                fflush(stdin);
                gets(cidaded);
                Cidestino(cad,cidaded);
                break;
            case 7:
                imprimir(cad);
                break;
            case 8:
                printf("Saindo do sistema ! ! !\n");
                exit(0);
                break;
            default:
                printf("Operação inválida, utilize um número correspondente à uma funcionalidade.\n");
            }
        system("pause");
        system("cls");
        }
    return 0;
}
