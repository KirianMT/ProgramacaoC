#include <stdio.h>
int main(){
    int idade, matricula;
    float altura;
    char aluno[50];

    printf("Digite sua idade: \n");
    scanf("%d", &idade);

    printf("Digite sua altura: \n");
    scanf("%f", &altura);

    printf("Digite o seu nome: \n");
    scanf("%s", aluno);

    printf("Digite sua matrícula: \n");
    scanf("%d", &matricula);

    printf("Nome do aluno %s - Matrícula: %d\n", aluno, matricula);
    printf("Idade: %d - Altura: %f", idade, altura);
    
    return 0;
}