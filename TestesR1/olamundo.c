#include <stdio.h>
int main(){
    int idade = 25;
    float altura = 1.75;
    char opcao = 'S';
    char nome[20] = "Maicão";

    printf("Digite a sua idade: ");
    scanf("%d", &idade);
    printf("Digite a sua altura: ");
    scanf("%f", &altura);
    printf("Digite a sua opção: ");
    scanf(" %c", &opcao);
    printf("Digite o seu nome(máximo 20 caracteres): ");
    scanf("%s", nome);
    printf("A idade do %s é: %d\n", nome, idade);
    printf("A altura é: %.2f\n", altura);
    printf("A opção é: %c\n", opcao);
}

/*
%d: Inteiro no formato decimal.
%i: Equivale ao %d.
%f: Ponto flutuante formato padrão.
%e: Ponto flutuante na notação científica.
%c: Único caractere.
%s: Cadeia (String) de caracteres.

*/
