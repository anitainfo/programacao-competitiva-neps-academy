#include <stdio.h>

int main(){
    /*
        Caracteres Especiais
        \n Nova Linha
        \t Tabulação
        \\ Barra Invertida
        %% Porcento

        Alinhamento
        %[x]d Alinhamento à direita com x espaços
        %[-x]d Alinhamento à esquerda com x espaços
        %0[x]d Alinhamento à direita com x espaços e completa com zeros

        Definir Precisão
        %.[x]f Define precisão

        Imprimir Inteiros em Hexadecimal ou Octal
        %o Octal
        %x Hexadecimal em minúsculo
        %X Hexadecimal em maiúsculo
    */
    int a=1, b=11, c=111, e=8;
    printf("[%-5d][%05d][%5d]\n", a, b, c);
    float d=1.123456789;
    printf("%.1f\n", d);
    printf("%o\n", e);
}
