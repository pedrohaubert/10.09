#include <stdio.h>
#include <math.h>

// Exercício 1: Crie um programa em C que possui as funções/procedimentos abaixo: 

/*A) somaPositivos: recebe 2 inteiros por parâmetro X e Y e 
retorna a soma deles caso os dois forem positivos, ou retorna -1 
caso um deles seja negativo.*/

int somaPositivos(int x, int y) {
    if (x >= 0 && y >= 0) {
        return x + y;
    } else {
        return -1;
    }
}

/*
B) divide: recebe 2 inteiros X e Y por parâmetro e retorna a 
divisão de X por Y, caso Y não seja 0. Se Y for 0, imprima uma 
mensagem de erro e retorne 0.
*/

float divide(int x, int y) {
    if (y == 0) {{
        printf("Erro: divisão por zero não é permitida.\n");
    }
        return 0;
    } else {
        return x / y;
    }
}

/*
C) verificaTriangulo: recebe 3 inteiros X, Y e Z por parâmetro, 
que representam os lados de um triângulo. o método retorna um 
caractere, de acordo com as características do triângulo:
'E' para escaleno
'I' para isósceles
'Q' para equilátero
*/

int verificaTriangulo(int x, int y, int z) {
    
}
    
int main() {
    int x, y;

    printf("Digite o valor de x: ");
    scanf("%d", &x);

    printf("Digite o valor de y: ");
    scanf("%d", &y);

    int resultadoSoma = somaPositivos(x, y);
    printf("Resultado da soma: %d\n", resultadoSoma);
    
    float resultadoDivisao = divide(x, y);
    printf("Resultado da divisão: %.2f\n", resultadoDivisao);

    return 0;
}