#include <stdio.h>
void main(){
    int a = 10;
    int b = 3;
    float quociente = (float) a / b; //'a' é expliciamente convertida pra float

    //sem o casting de (float) é possível que a variável seja salva de forma incorreta, podendo sumir com casas decimais, ou unidades

    printf("Quociente: %.2f\n", quociente);

    return 0;
}