#include <stdio.h>
int minFlips(int a, int b, int c) { 
    int flips = 0;
    for (int i = 0; i < 32; i++) { // repete 32 vezes (uma para cada bit do número)
        int bit_a = (a >> i) & 1; // pega o bit da posição i do número a (0 ou 1)
        int bit_b = (b >> i) & 1;
        int bit_c = (c >> i) & 1;
        if (bit_c == 1){ // se o bit de c for 1
            if (bit_a == 0 && bit_b == 0) // se a e b forem 0
                flips += 1; // precisa ligar um deles → +1 alteração
        } else{ // se o bit de c for 0
            flips += bit_a + bit_b; // soma quantos 1 existem
        }
    }
    return flips;
}

int main() {
    int a, b, c;
    printf("Digite o primeiro valor: ");
    scanf("%d", &a);
    printf("Digite o segundo valor: ");
    scanf("%d", &b);
    printf("Digite o terceiro valor: ");
    scanf("%d", &c);
    int resultado = minFlips(a, b, c); 
    printf("Minimo de flips: %d\n", resultado);
    return 0;
}