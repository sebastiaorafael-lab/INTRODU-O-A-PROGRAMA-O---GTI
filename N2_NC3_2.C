#include <stdio.h>

int main(){
    /*
    Atribuição Simples (=)
    Atribuição Com Soma (+=)
    Atribuição Com Subttração (-=)
    Atribuição Com Multiplicação (*=)
    Atribuição Com Divisão (/=)
    */

    int numero1= 10, numero2, resultado;
    
    resultado = 10;
    printf("Resultado: %d\n", resultado);

    //RESULTADO = RESULTADO + 20; 
    resultado += 20;
    printf("Resultado: %d\n", resultado);

    //RESULTADO - RESULTADO - NUMERO1;
    resultado -= numero1;
    printf("Resultado: %d\n", resultado);

    //RESULTADO = RESULTADO * 5;
    resultado *= 5;
    printf("Resultado: %d\n", resultado);

    
    //RESULTADO = RESULTADO / 2;
    resultado /= 2;
    printf("Resultado: %d\n", resultado);


}