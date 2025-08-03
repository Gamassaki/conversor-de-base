#include <stdio.h>
#include <stdlib.h>

int handle_hex(char nbr)
{
    if (nbr >= 'a' && nbr <= 'f')
        return 10 + (nbr - 'a');
    else if (nbr >= 'A' && nbr <= 'F')
        return 10 + (nbr - 'A');
    return -1;
}

unsigned int to_decimal(char *nbr, int base)
{
    unsigned int decimal = 0;

    while (*nbr)
    {
        if ((*nbr >= 'a' && *nbr <= 'f') || (*nbr >= 'A' && *nbr <= 'F'))
            decimal = decimal * base + handle_hex(*nbr);
        else
            decimal = decimal * base + (*nbr - 48);
        nbr++;
    }

    return decimal;
}

char handle_heX_to(int index)
{
    char hex[] = "0123456789ABCDEF";
    return hex[index];
}

void decimal_to(unsigned int nbr, int base)
{
    if (nbr == 0)
        return ;
    decimal_to(nbr / base, base);
    if (base == 16)
        printf("%c", handle_heX_to((int)(nbr % base)));
    else
        printf("%d", nbr % base);
}

void print_baner()
{
    system("cls||clear");
    printf("**********************************************************************\n");
    printf("**                                                                  **\n");
    printf("**                         Bemvindo                                 **\n");
    printf("**             Escolha uma opcao de conversao.                      **\n");
    printf("**                                                                  **\n");
    printf("**********************************************************************\n\n");
}

void print_todecimal()
{
    system("cls||clear");
    printf("**********************************************************************\n");
    printf("**                                                                  **\n");
    printf("**            Converta qualquer BASE para DECIMAL                   **\n");
    printf("**                                                                  **\n");
    printf("**********************************************************************\n");
    char nbr[101];
    int base;

    printf("    Digite o numero: ");
    scanf("%s", nbr);
    printf("\n");
    printf("    Digite a base: ");
    scanf("%d", &base);
    printf("\n");
    printf("    Numero convertido: %u\n\n", to_decimal(nbr, base));
    system("pause");
}

void print_decimalto()
{
    system("cls||clear");
    printf("**********************************************************************\n");
    printf("**                                                                  **\n");
    printf("**            Converta DECIMAL para qualquer BASE                   **\n");
    printf("**                                                                  **\n");
    printf("**********************************************************************\n");
    unsigned int nbr;
    int base;

    printf("    Digite o numero: ");
    scanf("%u", &nbr);
    printf("\n");
    printf("    Digite a base: ");
    scanf("%d", &base);
    printf("\n");
    printf("    Numero convertido: ");
    decimal_to(nbr, base);
    printf("\n\n");
    system("pause");
}

int main(void)
{
    int i;

    while (1)
    {
        print_baner();
        printf("    1 - Converter qualquer BASE para DECIMAL;\n");
        printf("    2 - Converter DECIMAL para qualquer BASE;\n");
        printf("    0 - SAIR do programa;\n\n");
        printf("    Escolha a sua op: ");
        scanf("%d", &i);

        switch (i)
        {
        case 1:
            print_todecimal();
            break;
        case 2:
            print_decimalto();
            break;
        case 0:
            printf("\n");
            printf("    Tchauuuuuuuu.....\n");
            system("pause");
            return 0;
            break;
        default:
            printf("\n");
            printf("    Op Invalida...\n");
            system("pause");
            break;
        }
    }
    
    return 0;
}