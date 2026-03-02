#include <stdio.h>

// Operações aritméticas
float soma(float a, float b) { return a + b; }
float subtracao(float a, float b) { return a - b; }
float multiplicacao(float a, float b) { return a * b; }
float divisao(float a, float b) { return a / b; }

// Conversão decimal para binário
void decimalParaBinario(int n) {
    int binario[32];
    int i = 0;

    if (n == 0) {
        printf("Binario: 0\n");
        return;
    }

    while (n > 0) {
        binario[i] = n % 2;
        n /= 2;
        i++;
    }

    printf("Binario: ");
    for (int j = i - 1; j >= 0; j--) {
        printf("%d", binario[j]);
    }
    printf("\n");
}

// Conversão decimal para hexadecimal
void decimalParaHexadecimal(int n) {
    printf("Hexadecimal: %X\n", n);
}

int main() {
    int opcao;
    float a, b;
    int x, y;

    do {
        printf("\n=== CALCULADORA PROGRAMADOR ===\n");
        printf("1 - Adicao\n");
        printf("2 - Subtracao\n");
        printf("3 - Multiplicacao\n");
        printf("4 - Divisao\n");
        printf("5 - Decimal para Binario\n");
        printf("6 - Decimal para Hexadecimal\n");
        printf("7 - AND (bit a bit)\n");
        printf("8 - OR (bit a bit)\n");
        printf("9 - XOR (bit a bit)\n");
        printf("0 - Sair\n");
        printf("Escolha uma opcao: ");
        scanf("%d", &opcao);

        switch (opcao) {
            case 1:
                printf("Digite dois numeros: ");
                scanf("%f %f", &a, &b);
                printf("Resultado: %.2f\n", soma(a, b));
                break;

            case 2:
                printf("Digite dois numeros: ");
                scanf("%f %f", &a, &b);
                printf("Resultado: %.2f\n", subtracao(a, b));
                break;

            case 3:
                printf("Digite dois numeros: ");
                scanf("%f %f", &a, &b);
                printf("Resultado: %.2f\n", multiplicacao(a, b));
                break;

            case 4:
                printf("Digite dois numeros: ");
                scanf("%f %f", &a, &b);
                if (b == 0)
                    printf("Erro: divisao por zero!\n");
                else
                    printf("Resultado: %.2f\n", divisao(a, b));
                break;

            case 5:
                printf("Digite um numero decimal: ");
                scanf("%d", &x);
                decimalParaBinario(x);
                break;

            case 6:
                printf("Digite um numero decimal: ");
                scanf("%d", &x);
                decimalParaHexadecimal(x);
                break;

            case 7:
                printf("Digite dois numeros inteiros: ");
                scanf("%d %d", &x, &y);
                printf("Resultado AND: %d\n", x & y);
                break;

            case 8:
                printf("Digite dois numeros inteiros: ");
                scanf("%d %d", &x, &y);
                printf("Resultado OR: %d\n", x | y);
                break;

            case 9:
                printf("Digite dois numeros inteiros: ");
                scanf("%d %d", &x, &y);
                printf("Resultado XOR: %d\n", x ^ y);
                break;

            case 0:
                printf("Encerrando...\n");
                break;

            default:
                printf("Opcao invalida!\n");
        }

    } while (opcao != 0);

    return 0;
}