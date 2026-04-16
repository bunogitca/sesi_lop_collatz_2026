# sesi_lop_collatz_2026
# Collatz
## Recebeu este nome em referência ao matemático alemão Lothar Collatz. A Conjectura de Collatz, ou problema, é um enigma matemático simples: para qualquer inteiro positivo, se par, divida por 2; se ímpar, multiplique por 3 e some 1. A conjectura afirma que, repetindo o processo, todos os números chegam ao ciclo que é 1.
## Tecnologias

|Tecnologia|Ultilidade|
|:-:|-|
|Linguágem **C**|Desenvolvimento|
|IDE| Embarcadero **Dev C++**|
|[Draw.io](https://app.diagrams.net)| Desenha os *fluxogramas*|
| Bloco de notas|*portugol* lógica|

## Como testar 
- 1 clone este repositorio
- 2 abra os arquivos .c com o Dev C++
- 3 Precione F11 para compliar executar

## Exemplo de código
```c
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
```
![fluxogrma](./collatzdrawio.png)
