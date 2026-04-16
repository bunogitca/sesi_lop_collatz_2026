#include <stdio.h>

int main() {
    long long n;
    int passos = 0;

    printf("Digite um numero inteiro positivo: ");
    if (scanf("%lld", &n) != 1 || n <= 0) {
        printf("Por favor, digite um numero valido maior que zero.\n");
        return 1;
    }

    printf("\nSequencia: %lld", n);

    while (n != 1) {
        if (n % 2 == 0) {
            n = n / 2;
        } else {
            n = (3 * n) + 1;
        }
        printf(" -> %lld", n);
        passos++;
    }

    printf("\n\nTotal de passos: %d\n", passos);

    return 0;
}
