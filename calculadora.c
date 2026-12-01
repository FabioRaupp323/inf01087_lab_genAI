#include <stdio.h>

/* Cada operação é uma função pequena, com uma única responsabilidade. */
double somar(double a, double b)       { return a + b; }
double subtrair(double a, double b)    { return a - b; }
double multiplicar(double a, double b) { return a * b; }

/* Divisão pode falhar (b == 0), então o retorno indica sucesso (1) ou erro (0).
   O resultado de fato sai pelo ponteiro. */
int dividir(double a, double b, double *resultado) {
    if (b == 0) {
        return 0;
    }
    *resultado = a / b;
    return 1;
}

int main(void) {
    double a, b, resultado;
    char op;

    printf("Calculadora. Formato: numero operador numero (ex: 3 + 4)\n");
    printf("Operadores: + - * /   |   Ctrl+D (Linux/Mac) ou Ctrl+Z (Windows) para sair\n\n");

    /* scanf devolve quantos valores conseguiu ler.
       Se não leu os 3 (EOF ou entrada inválida), o loop termina. */
    while (scanf("%lf %c %lf", &a, &op, &b) == 3) {
        switch (op) {
            case '+':
                printf("= %g\n", somar(a, b));
                break;
            case '-':
                printf("= %g\n", subtrair(a, b));
                break;
            case '*':
                printf("= %g\n", multiplicar(a, b));
                break;
            case '/':
                if (dividir(a, b, &resultado)) {
                    printf("= %g\n", resultado);
                } else {
                    printf("Erro: divisao por zero\n");
                }
                break;
            default:
                printf("Erro: operador '%c' invalido\n", op);
        }
    }

    printf("Encerrando.\n");
    return 0;
}
