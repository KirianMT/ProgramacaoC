#include <stdio.h>
int main(){
    int numero1, numero2, numero3;
    int soma, subtracao, multiplicacao, divisao, resul;

    /*
    Atribuição simples (=)
    Soma (+=)
    Subtração (-=)
    Multiplicação (*=)
    Divisão (/=)
    */

    resul = 10;
    printf("Resultado: %d\n", resul);

    resul += 20;

    printf("Resultado: %d\n", resul);

    printf("Entre com o soma: \n");
    scanf("%d", &soma);
    printf("Entre com a número 1: \n");
    scanf("%d", &numero1);

    /*
    Soma (+)
    Subtração (-)
    Multiplicação (*)
    Divisão(/)
    */
   
    soma += numero1;
    subtracao -= numero1;
    multiplicacao *= numero1;
    divisao /= numero1;

    /*
    METODO SEM AS ATRIBUIÇÕES SIMPLES
    soma = numero1 + numero2;
    subtracao = numero1 - numero2;
    multiplicacao = numero1 * numero2;
    divisao = numero1 / numero2;
    */

    printf("Soma = %d\n:", soma);
    printf("Subtração = %d\n:", subtracao);
    printf("Multiplicação = %d\n:", multiplicacao);
    printf("Divisão = %d\n:", divisao);

}