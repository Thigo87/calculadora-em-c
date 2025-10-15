#include <stdio.h>
#include <windows.h>

int main() {
    while(1){
        float num1, num2, resultado;
        char operador;
        char iniciar;

        printf("CALCULADORA \n");
        printf("Deseja iniciar? (s/n): ");
        scanf(" %c", &iniciar);

        if (iniciar == 'n') {
            printf("Obrigado por utilizar! \n");
            Sleep(1500);
            break;
        } else if (iniciar == 's') {
            int i;
            for (i = 0; i < 3; i++) {
                system("cls");
                printf("Iniciando.");
                Sleep(500);
                system("cls");
                printf("Iniciando..");
                Sleep(500);
                system("cls");
                printf("Iniciando...");
                Sleep(500);
            }
        } else {
            printf("Entrada invalida. Tente novamente. \n");
            Sleep(1500);
            continue;
        }
        system("cls");

        printf("Digite o primeiro numero: ");
        scanf(" %f", &num1);
        printf("Digite o segundo numero: ");
        scanf(" %f", &num2);

        printf("Digite o operador (+, -, *, /) ou 1 para sair: ");
        scanf(" %c", &operador);

        if (operador == '1') {
            printf("Obrigado por utilizar! \n");
            Sleep(1500);
            break;
        } else if(operador == '+') {
            resultado = num1 + num2;
            printf("%f + %f = %f \n", num1, num2, resultado);
        } else if(operador == '-') {
            resultado = num1 - num2;
            printf("%f - %f = %f \n", num1, num2, resultado);
        }else if(operador == '*') {
            resultado = num1 * num2;
            printf("%f * %f = %f \n", num1, num2, resultado);
        } else if(operador == '/') {
            resultado = num1 / num2;
            printf("%f / %f = %f \n", num1, num2, resultado);
        } else {
            printf("Operador invalido. Tente novamente. \n");
        };

    };
    

    return 0;
}