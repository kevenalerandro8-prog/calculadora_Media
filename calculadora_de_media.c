#include <stdio.h>

int main(){
    float media, nota1, nota2;
    printf("Digite a primeira nota:\n");
    scanf("%f", &nota1);
    printf("Digite a segunda nota:\n");
    scanf("%f", &nota2);
    media = (nota1 + nota2) / 2;

    if(media>= 6){
        printf("Aprovado\n");
    }else{
        printf("reprovado\n");
    }
    return 0;
}