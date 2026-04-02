#include<stdio.h>

int main(){

    int numero;
    int limite = 11;

    printf("--------------------\n");
    printf("TABUADA\n");
    printf("--------------------\n");
    printf("Digite o numero que voce gostaria de saber: ");
    scanf("%d", &numero);


    //for(int i = 1; i < limite; i++){
        //printf("%d", i);
       // printf("%d x %d = %d\n", numero, i, numero * i);
    //}

    // Estrutura While
    int i = limite;
    while(i < limite){
        printf("%d x %d = %d\n", numero, i, numero * i);
    }


    return 0;
}