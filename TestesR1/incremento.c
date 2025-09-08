#include <stdio.h>
int main(){
    /*
    Incremento (++)
    pré-incremento ++a
    pós-incremento a++
    decremento (--)
    pré-decremento --a
    pós-decremento a--
    */

    int numero1 = 1, resultado;
    printf("Antes incremento %d\n", numero1);
    //Pós incremento:
    //resultado = numero1;
    //numero++;
    resultado = numero1++;
    numero1++;
    //incremento simples
    printf("Após pós incremento - número 1: %d - Resultado: %d\n", numero1, resultado);
    resultado = ++numero1;
    printf("Após pré incremento - número 1: %d - Resultado: %d\n", numero1, resultado);
    numero1--;
    //decremento simples
    printf("após decremento %d\n", numero1);
    resultado = numero1--;
    printf("Após pós decremento - número 1: %d - Resultado: %d\n", numero1, resultado);
    resultado = --numero1;
    printf("Após pré decremento - número 1: %d - Resultado: %d\n", numero1, resultado);
}