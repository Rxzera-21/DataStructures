#include<stdio.h>

int main(){

    float nota_1;
    float nota_2;
    float media;
    int presenca;

    printf("----------------------------\n");
    printf("Sistema de aprovacao\n");
    printf("----------------------------\n");

    printf("Digite a sua primeira nota: ");
    scanf("%f", &nota_1);

    printf("Digite a sua segunda nota: ");
    scanf("%f", &nota_2);

    printf("Digite o valor de presenca do aluno (0-100): ");
    scanf("%d", &presenca);

    media = (nota_1 + nota_2)/2;

    if(media >= 6 && presenca >= 75){
        printf("Aprovado!\n");
    }else if(media < 6 && presenca >= 75){
        printf("Reprovado por media insuficiente!\n");
    }else if(media >= 6 && presenca < 75){
        printf("Reprovado por falta!\n");
    }else{
        printf("REPROVADO!\n");
    }

    return 0;
}